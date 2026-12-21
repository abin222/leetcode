
class Solution {

    Set<String> visited = new HashSet<>();

    public boolean possiblyEquals(String s1, String s2) {
        return dfs(s1, s2, 0, 0, 0);
    }

    private boolean dfs(String s1, String s2,
                        int i, int j, int diff) {

        String key = i + "," + j + "," + diff;

        if (visited.contains(key)) {
            return false;
        }

        if (i == s1.length() && j == s2.length()) {
            return diff == 0;
        }

        visited.add(key);

        // Parse numbers from s1
        int num = 0;

        for (int p = i; p < s1.length()
                && Character.isDigit(s1.charAt(p)); p++) {

            num = num * 10 + s1.charAt(p) - '0';

            if (dfs(s1, s2, p + 1, j, diff + num)) {
                return true;
            }
        }

        // Parse numbers from s2
        num = 0;

        for (int p = j; p < s2.length()
                && Character.isDigit(s2.charAt(p)); p++) {

            num = num * 10 + s2.charAt(p) - '0';

            if (dfs(s1, s2, i, p + 1, diff - num)) {
                return true;
            }
        }

        // Consume unmatched character from s2
        if (diff > 0 && j < s2.length()
                && Character.isLetter(s2.charAt(j))) {

            if (dfs(s1, s2, i, j + 1, diff - 1)) {
                return true;
            }
        }

        // Consume unmatched character from s1
        if (diff < 0 && i < s1.length()
                && Character.isLetter(s1.charAt(i))) {

            if (dfs(s1, s2, i + 1, j, diff + 1)) {
                return true;
            }
        }

        // Both sides aligned: compare letters
        if (diff == 0 && i < s1.length()
                && j < s2.length()
                && Character.isLetter(s1.charAt(i))
                && Character.isLetter(s2.charAt(j))
                && s1.charAt(i) == s2.charAt(j)) {

            if (dfs(s1, s2, i + 1, j + 1, 0)) {
                return true;
            }
        }

        return false;
    }
}
