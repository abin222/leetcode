
class Solution {
    private byte[][][] memo;
    public boolean possiblyEquals(String s1, String s2) {
        int n = s1.length();
        int m = s2.length();
        memo = new byte[n + 1][m + 1][2001];
        for (int i = 0; i <= n; i++) {
            for (int j = 0; j <= m; j++) {
                Arrays.fill(memo[i][j], (byte)-1);
            }
        }
        return dfs(s1, s2, 0, 0, 0);
    }
    private boolean dfs(String s1, String s2,
                        int i, int j, int diff) {
        if (memo[i][j][diff + 1000] != -1) {
            return memo[i][j][diff + 1000] == 1;
        }
        if (i == s1.length() && j == s2.length()) {
            return diff == 0;
        }
        boolean ans = false;
        int num = 0;
        // Parse numbers from s1
        for (int p = i; p < s1.length()
                && Character.isDigit(s1.charAt(p)); p++) {
            num = num * 10 + s1.charAt(p) - '0';
            if (dfs(s1, s2, p + 1, j, diff + num)) {
                ans = true;
                break;
            }
        }
        // Parse numbers from s2
        if (!ans) {
            num = 0;
            for (int p = j; p < s2.length()
                    && Character.isDigit(s2.charAt(p)); p++) {
                num = num * 10 + s2.charAt(p) - '0';
                if (dfs(s1, s2, i, p + 1, diff - num)) {
                    ans = true;
                    break;
                }
            }
        }
        // Consume unmatched characters
        if (!ans && diff > 0 && j < s2.length()
                && Character.isLetter(s2.charAt(j))) {
            ans = dfs(s1, s2, i, j + 1, diff - 1);
        }
        if (!ans && diff < 0 && i < s1.length()
                && Character.isLetter(s1.charAt(i))) {
            ans = dfs(s1, s2, i + 1, j, diff + 1);
        }
        // Compare matching letters
        if (!ans && diff == 0
                && i < s1.length()
                && j < s2.length()
                && s1.charAt(i) == s2.charAt(j)
                && Character.isLetter(s1.charAt(i))) {
            ans = dfs(s1, s2, i + 1, j + 1, 0);
        }
        memo[i][j][diff + 1000] = (byte)(ans ? 1 : 0);
        return ans;
    }
}
