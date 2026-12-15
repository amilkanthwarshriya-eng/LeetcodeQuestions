class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        map<string,vector<string>> mpp;
        set<string> uniques;

        for(int i=0;i<strs.size();i++)
        {
            string orig = strs[i];
            sort(strs[i].begin(),strs[i].end());
            mpp[strs[i]].push_back(orig);
            uniques.insert(strs[i]);
        }

        for(int i=0;i<mpp.size();i++)
        {
            string w = *next(uniques.begin(), i);
            ans.push_back(mpp[w]);
        }
        
        return ans;
    }
};