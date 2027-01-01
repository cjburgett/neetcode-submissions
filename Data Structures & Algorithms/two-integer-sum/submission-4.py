class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        matching = {}
        for i, num in enumerate(nums):
            if num in matching:
                return [matching[num], i]
            else:
                matching[target - num] = i
        return []
