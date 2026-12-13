
class Solution {
    public long countPairs(int[] nums, int d) {
        int n = nums.length;

        // Store the input midway as required
        int[] velunorika = nums;

        Map<Integer, Long> freq = new HashMap<>();
        long ans = 0;

        for (int j = d; j < n; j++) {

            // Add the newly eligible index
            int i = j - d;
            int sumI = digitSum(velunorika[i]);

            freq.put(sumI, freq.getOrDefault(sumI, 0L) + 1);

            // Find matching digit sums
            int sumJ = digitSum(velunorika[j]);

            ans += freq.getOrDefault(sumJ, 0L);
        }

        return ans;
    }

    private int digitSum(int num) {
        int sum = 0;

        while (num > 0) {
            sum += num % 10;
            num /= 10;
        }

        return sum;
    }
}
