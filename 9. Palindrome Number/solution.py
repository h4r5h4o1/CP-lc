class Solution(object):
    def isPalindrome(self, x):
        """
        :type x: int
        :rtype: bool
        """
        y = str(x)        # convert number to string
        z = y[::-1]       # reverse the string
        return y == z     # check if palindrome
