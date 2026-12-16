class Solution {
public:
    int findLucky(vector<int>& arr) {
        unordered_map<int, int> mp;

        for(auto it : arr)
        {
            mp[it]++;
        }
        int ans = 0;
        bool found = false;
        for(auto it : mp)
        {
            if(it.first == it.second)
            {
                ans =  max(ans, it.first);
                found = true;
            }
        }

        if(!found)
            return -1;

        return ans;
    }
};