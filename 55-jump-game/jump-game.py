class Solution:
    def canJump(self, nums: List[int]) -> bool:
        # Initialize the variable `max_reach` which represents the maximum 
        # index we can reach so far.
        max_reach = 0
      
        # Enumerate through the list, with `index` representing the current
        # position and `jump_length` the maximum jump length from that position.
        for index, jump_length in enumerate(nums):
            # If our current `max_reach` is less than the `index`, we can't
            # jump to `index` or beyond, hence we return False.
            if max_reach < index:
                return False
          
            # Update `max_reach` by the farthest we can get from here, which
            # is either the current `max_reach` or `index + jump_length`.
            max_reach = max(max_reach, index + jump_length)
      
        # If we've gone through all elements without returning False, it means
        # we can reach the end of the list, so we return True.
        return True
        