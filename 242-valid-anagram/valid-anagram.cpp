class Solution {
public:
    bool isAnagram(string s, string t) {
        map<char,int> mpp;
        if(s.size()!=t.size()) return false;
        for(int i=0;i<s.size();i++)
        {
            mpp[s[i]] += 1;
        }
        for(int i=0;i<s.size();i++)
        {
            mpp[t[i]] -= 1;
        }
        for(int i=0;i<s.size();i++)
        {
            if(mpp[s[i]]>=1) return false;
        }

        return true;
    }
};