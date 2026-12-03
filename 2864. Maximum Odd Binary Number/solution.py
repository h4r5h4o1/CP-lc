class Solution(object):
    def maximumOddBinaryNumber(self, s):
        """
        :type s: str
        :rtype: str
        """
        zero = 0
        one = 0
        for val in s:
            if val == '1': one+=1
            if val == '0': zero+=1
        one-=1
        return '1'*one + '0'*zero + '1'        