class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        map<int, int> mp;
        int a, b;
        
        for(auto it : nums)
        {
            mp[it]++;
        }

        for(int i = 1; i <= nums.size(); i++)
        {
            if(mp.find(i) == mp.end())
            {
                a = i;
            }
        }

        for(auto it : mp)
        {
            if(it.second == 2)
            {
                b = it.first;
            }
        }
        return { b, a };
    }
};