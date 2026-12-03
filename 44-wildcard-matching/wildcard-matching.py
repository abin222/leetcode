class Solution:
    def isMatch(self, s: str, p: str) -> bool:
        # Initialize a DP table with dimensions (len(p)+1) x (len(s)+1)
        T = [[False] * (len(s) + 1) for _ in range(len(p) + 1)]
        
        # Base case: empty pattern matches an empty string
        T[0][0] = True
        
        # Handle patterns with '*' at the beginning
        for i in range(1, len(p) + 1):
            if p[i - 1] == '*':
                T[i][0] = T[i - 1][0]
        
        # Fill the DP table
        for i in range(1, len(p) + 1):
            for j in range(1, len(s) + 1):
                if p[i - 1] == s[j - 1] or p[i - 1] == '?':  # Match or single-character wildcard
                    T[i][j] = T[i - 1][j - 1]
                elif p[i - 1] == '*':  # Multi-character wildcard
                    T[i][j] = T[i - 1][j] or T[i][j - 1]
                else:  # No match
                    T[i][j] = False
        
        # The result is stored in the bottom-right cell of the DP table
        return T[len(p)][len(s)]
