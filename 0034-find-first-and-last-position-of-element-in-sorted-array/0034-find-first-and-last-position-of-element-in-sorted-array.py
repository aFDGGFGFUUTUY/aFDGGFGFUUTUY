class Solution(object):
    def searchRange(self, nums, target):
        def find_left(target):
            left, right = 0, len(nums)
            while left < right:
                mid = (left + right) // 2
                if nums[mid] >= target:
                    right = mid
                else:
                    left = mid + 1
            return left

        left_idx = find_left(target)
        
        # Check if the target exists in the array
        if left_idx == len(nums) or nums[left_idx] != target:
            return [-1, -1]
        
        right_idx = find_left(target + 1) - 1
        return [left_idx, right_idx]