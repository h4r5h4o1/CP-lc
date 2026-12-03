class Solution(object):
    def singleNumber(self, nums):
        """
        :type nums: List[int]
        :rtype: int
        """
        for val in nums:
            if nums.count(val) == 1:
                return val
        