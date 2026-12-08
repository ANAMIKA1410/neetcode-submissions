class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        if len(s) != len(t):
            return False
        
        s1 = {}
        s2 = {}
        
        # Count character frequencies for both strings
        for i in range(len(s)):
            s1[s[i]] = s1.get(s[i], 0) + 1
            s2[t[i]] = s2.get(t[i], 0) + 1
            
        # Manually compare all key-value pairs
        if len(s1) != len(s2):
            return False
            
        for key, value in s1.items():
            if s2.get(key, 0) != value:
                return False
                
        return True