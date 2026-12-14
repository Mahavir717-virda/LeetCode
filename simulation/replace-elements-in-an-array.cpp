class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        int n = nums.size();

        unordered_map<int, int> mp;   //  ele -> idx
         //  map will help us to replace the element in the vector in O(1) time
        for (int i = 0; i < n; i++) {
            mp[nums[i]] = i;
        }

        int m = operations.size();
        for (int i = 0; i < m; i++) {
            int ele1 = operations[i][0];
            int ele2 = operations[i][1];

            int idx1 = mp[ele1];

            nums[idx1] = ele2;
             //   we have to update the map value also if the same value is going to change for the multiple times 
             //  We have to update the map also
            mp[ele2] = idx1;
            mp.erase(ele1);
        }
        return nums;
    }
};