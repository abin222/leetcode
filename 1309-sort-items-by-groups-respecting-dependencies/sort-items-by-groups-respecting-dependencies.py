class Solution:
    def sortItems(self, n: int, m: int, group: list[int], beforeItems: list[list[int]]) -> list[int]:
        # Step 1: Assign unique groups to ungrouped items
        for i in range(n):
            if group[i] == -1:
                group[i] = m
                m += 1

        # Build graphs
        groupGraph = [[] for _ in range(m)]
        itemGraph = [[] for _ in range(n)]

        groupIndegree = [0] * m
        itemIndegree = [0] * n

        for i in range(n):
            for prev in beforeItems[i]:

                if group[prev] == group[i]:
                    itemGraph[prev].append(i)
                    itemIndegree[i] += 1
                else:
                    groupGraph[group[prev]].append(group[i])
                    groupIndegree[group[i]] += 1

        # Collect items by group
        groupItems = [[] for _ in range(m)]

        for i in range(n):
            groupItems[group[i]].append(i)

        # Topological sort helper
        def topoSort(graph, indegree, nodes):

            q = deque(
                node for node in nodes
                if indegree[node] == 0
            )

            order = []

            while q:
                u = q.popleft()
                order.append(u)

                for v in graph[u]:
                    indegree[v] -= 1

                    if indegree[v] == 0:
                        q.append(v)

            return order if len(order) == len(nodes) else None

        # Sort groups
        groupOrder = topoSort(
            groupGraph,
            groupIndegree,
            range(m)
        )

        if groupOrder is None:
            return []

        # Sort items within each group
        result = []

        for g in groupOrder:

            items = groupItems[g]

            itemOrder = topoSort(
                itemGraph,
                itemIndegree,
                items
            )

            if itemOrder is None:
                return []

            result.extend(itemOrder)

        return result
