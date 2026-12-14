class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        map<string, vector<string>> mp;

        for(auto &str : strs)
        {
            string key = str;
            ranges::sort(key);
            mp[key].push_back(str);
        }

        for (auto [idx, s] : mp) {
            vector<string> temp;
            for (auto str : s) {
                temp.push_back(str);
            }
            ans.push_back(temp);
        }

        return ans;
    }
};