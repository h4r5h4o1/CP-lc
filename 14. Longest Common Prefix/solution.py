class Solution(object):
    def longestCommonPrefix(self, strs):
        """
        :type strs: List[str]
        :rtype: str
        """
        if len(strs) == 0:
            return ""
        p = strs[0]
        for val in strs:
            if(val.startswith(p) == True):
                continue
            else:
                while val.startswith(p) != True:
                    p = p[:-1]
                    if len(p) == 0:
                        return ""
            
        return p