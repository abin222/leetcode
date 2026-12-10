
class Solution:
    def arrayChange(self, nums, operations):
        index_map = {}

        # Store each number and its index
        for i, num in enumerate(nums):
            index_map[num] = i

        # Apply operations
        for old, new in operations:
            idx = index_map[old]

            nums[idx] = new

            del index_map[old]
            index_map[new] = idx

        return nums

        