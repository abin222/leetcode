
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> l(n, 1), r(n, 1);

        for (int i = 1; i < n; i++) {
            l[i] = 2;
            if (i >= 2 && 
                nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                l[i] = l[i - 1] + 1;
            }
        }

        for (int i = n - 2; i >= 0; i--) {
            r[i] = 2;
            if (i + 2 < n &&
                nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) {
                r[i] = r[i + 1] + 1;
            }
        }

        int ans = 2;

        for (int i = 0; i < n; i++) {
            ans = max(ans, l[i] + 1);
            ans = max(ans, r[i] + 1);

            if (i >= 1 && i + 1 < n) {
                int diff = nums[i + 1] - nums[i - 1];

                if (diff % 2 == 0) {
                    int d = diff / 2;
                    int x = nums[i - 1] + d;

                    if (x >= 1 && x <= 100000) {
                        ans = max(ans, 
                            (i >= 2 && nums[i - 1] - nums[i - 2] == d
                                ? l[i - 1] : 1) +
                            (i + 2 < n && nums[i + 2] - nums[i + 1] == d
                                ? r[i + 1] : 1) + 1);
                    }
                }
            }

            if (i >= 2) {
                int d = nums[i - 1] - nums[i - 2];
                int x = nums[i - 1] + d;

                if (x >= 1 && x <= 100000)
                    ans = max(ans, l[i - 1] + 1);
            }

            if (i + 2 < n) {
                int d = nums[i + 2] - nums[i + 1];
                int x = nums[i + 1] - d;

                if (x >= 1 && x <= 100000)
                    ans = max(ans, r[i + 1] + 1);
            }
        }

        return min(ans, n);
    }
};
