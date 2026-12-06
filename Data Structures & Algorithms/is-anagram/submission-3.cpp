class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> a1;
        unordered_map<char, int>a2;
        for(int i=0;i<s.size();i++)
        {
            a1[s[i]]++;
            a2[t[i]]++;

        }
        if(s.size()==t.size() && a1==a2)
            return true;
        return false;
        
    }
};
