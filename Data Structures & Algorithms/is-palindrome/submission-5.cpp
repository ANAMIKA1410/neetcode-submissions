class Solution {
public:
    bool isPalindrome(string s) {
        string s2="";
        
        int start=0;
        int end=s.length()-1;
        while(start<=end)
        {
            
            if(not isalnum(s[start]))
            {
                start++;
                continue;
            }

            if(not isalnum(s[end]))
            {
                end--;
                continue;
            }

            if(tolower(s[start])==tolower(s[end]))
            {
                start++;
                end--;
            }
            else{
                return false;
            }
        }
        return true;
    }
};
