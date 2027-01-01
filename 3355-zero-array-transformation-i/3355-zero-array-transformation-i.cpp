class Solution {
public:
    bool isZeroArray(vector<int>& nums, vector<vector<int>>& queries) {
        int n = nums.size();
        //  This problem is also based on the range based addition
        //  So we will solve this using difference array technique

        // Part 1 : Build the DifferenceArray
        vector<int> diff(n, 0);
        int q = queries.size();
        for (int i = 0; i < q; i++) {
            int l = queries[i][0];
            int r = queries[i][1];
            int x = 1;
            diff[l]+=x;
            if(r + 1 < n)
                diff[r + 1]-=x;
        }

        // Part 2 : Add the Cumulative sum
        for (int i = 1; i < n; i++) {
            diff[i] += diff[i - 1];
        }

        for (int i = 0; i < n; i++) {
            if (diff[i] < nums[i]) {   //  nums[i] won`t become 0 ever
                return false;
            }
        }

        return true;
    }
};