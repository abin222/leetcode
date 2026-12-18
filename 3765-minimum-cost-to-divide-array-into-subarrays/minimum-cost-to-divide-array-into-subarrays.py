class Solution:
    def minimumCost(self, nums, cost, k):
        n = len(nums)

        pn = [0] * (n + 1)
        pc = [0] * (n + 1)

        for i in range(n):
            pn[i + 1] = pn[i] + nums[i]
            pc[i + 1] = pc[i] + cost[i]

        dp = [float('inf')] * (n + 1)
        dp[0] = 0

        for j in range(1, n + 1):
            for i in range(j):
                sub_cost = pc[j] - pc[i]

                extra = 0
                if i > 0:
                    extra = k * (pc[n] - pc[i])

                current = (
                    dp[i]
                    + pn[j] * sub_cost
                    + extra
                )

                dp[j] = min(dp[j], current)

        return dp[n] + k * pc[n]