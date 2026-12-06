
from collections import defaultdict, Counter

class Solution:
    def validArrangement(self, pairs):

        graph = defaultdict(list)
        degree = Counter()

        # Step 1: Build graph and calculate degrees
        for start, end in pairs:
            graph[start].append(end)

            degree[start] += 1
            degree[end] -= 1

        # Step 2: Find starting vertex
        start_node = pairs[0][0]

        for node in degree:
            if degree[node] == 1:
                start_node = node
                break

        # Step 3: Hierholzer's Algorithm (DFS using stack)
        stack = [start_node]
        path = []

        while stack:

            node = stack[-1]

            if graph[node]:
                next_node = graph[node].pop()
                stack.append(next_node)

            else:
                path.append(stack.pop())

        # Step 4: Reverse the path
        path.reverse()

        # Step 5: Convert vertices into pairs
        result = []

        for i in range(len(path) - 1):
            result.append([path[i], path[i + 1]])

        return result
