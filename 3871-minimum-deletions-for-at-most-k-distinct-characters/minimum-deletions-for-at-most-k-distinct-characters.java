
class Solution {
    public int minDeletion(String s, int k) {
        int[] freq = new int[26];

        for (int i = 0; i < s.length(); i++) {
            freq[s.charAt(i) - 'a']++;
        }

        int distinct = 0;

        for (int f : freq) {
            if (f > 0) {
                distinct++;
            }
        }

        if (distinct <= k) {
            return 0;
        }

        int[] counts = new int[distinct];
        int index = 0;

        for (int f : freq) {
            if (f > 0) {
                counts[index++] = f;
            }
        }

        java.util.Arrays.sort(counts);

        int deletions = 0;
        for (int i = 0; i < distinct - k; i++) {
            deletions += counts[i];
        }

        return deletions;
    }
}
