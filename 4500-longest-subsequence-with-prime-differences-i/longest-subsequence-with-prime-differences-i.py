class Solution:
    def longestGoodSubsequence(self, nums: list[int]) -> int:
        n=len(nums)

        is_prime=[True]*n
        is_prime[0]=False
        is_prime[1]=False

        for i in range(2,n):
            if is_prime[i]:
                for j in range(i*i, n,i):
                    is_prime[j]=False
        
        dp=[1]*n
        for i in range(n):
            for j in range(i):
                if is_prime[i - j]:
                    dp[i] = max(dp[i], dp[j] + 1)

        return max(dp)        