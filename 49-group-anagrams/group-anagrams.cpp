class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        map<string,vector<string>> mpp;

        for(int i=0;i<strs.size();i++)
        {
            string orig = strs[i];
            sort(strs[i].begin(),strs[i].end());
            mpp[strs[i]].push_back(orig);
        }

        for(auto& pair : mpp)
        {
            ans.push_back(pair.second);
        }
        
        return ans;
    }
};