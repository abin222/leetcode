class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
         if (nums.size() < 3)
            return {};

        sort(nums.begin(), nums.end());
        int n = nums.size();
        int closestSum = nums[0] + nums[1] + nums[2]; // Initialize closestSum to the sum of the first three numbers

        for(int i = 0; i < n - 2; i++){
            if (i > 0 && nums[i] == nums[i-1]) continue;

            int lo = i + 1;
            int hi = n - 1;

            while (lo < hi) {
                int currentSum = nums[i] + nums[lo] + nums[hi];

                if (abs(target - currentSum) < abs(target - closestSum)) {
                    closestSum = currentSum;
                }

                if (currentSum == target) {
                    return currentSum;
                } else if (currentSum < target) {
                    lo++;
                } else {
                    hi--;
                }
            }
        }

        return closestSum;
    }
};