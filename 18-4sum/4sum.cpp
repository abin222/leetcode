class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
        // Initialize the vector to store the quadruplets.
        std::vector<std::vector<int>> quadruplets;
      
        // If there are fewer than 4 elements, no quadruplet can be formed, return empty list.
        if (n < 4) {
            return quadruplets;
        }
      
        // Sort the array to handle duplicates and make two-pointer approach feasible.
        std::sort(nums.begin(), nums.end());
      
        // Iterate over the array with the first pointer.
        for (int i = 0; i < n - 3; ++i) {
            // Skip duplicates for the first number.
            if (i > 0 && nums[i] == nums[i - 1]) {
                continue;
            }
          
            // Iterate with the second pointer, starting from the next element after i.
            for (int j = i + 1; j < n - 2; ++j) {
                // Skip duplicates for the second number.
                if (j > i + 1 && nums[j] == nums[j - 1]) {
                    continue;
                }
              
                // Initiate two pointers, one from the next element after j and the other from the end of the array.
                int left = j + 1;
                int right = n - 1;
              
                // While the left pointer is to the left of the right pointer.
                while (left < right) {
                    // Calculate the sum of the values at the four pointers.
                    long long sum = static_cast<long long>(nums[i]) + nums[j] + nums[left] + nums[right];
                  
                    // If the sum is less than the target, move the left pointer to the right.
                    if (sum < target) {
                        ++left;
                    }
                    // If the sum is greater than the target, move the right pointer to the left.
                    else if (sum > target) {
                        --right;
                    }
                    // If the sum of four numbers is equal to the target, we found a quadruplet.
                    else {
                        // Add the quadruplet to the list of results.
                        quadruplets.push_back({nums[i], nums[j], nums[left], nums[right]});
                        // Move both pointers to get ready for the next potential quadruplet.
                        ++left;
                        --right;
                      
                        // Skip duplicates for the third number.
                        while (left < right && nums[left] == nums[left - 1]) {
                            ++left;
                        }
                      
                        // Skip duplicates for the fourth number.
                        while (left < right && nums[right] == nums[right + 1]) {
                            --right;
                        }
                    }
                }
            }
        }
        // Return all the unique quadruplets found.
        return quadruplets;
    }
};