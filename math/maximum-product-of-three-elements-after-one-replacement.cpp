class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxEL = INT_MIN;
        int SecondmaxEL = INT_MIN;
        int n = nums.size();
        for(int i = 0;i < n; i++)
        {
            if(abs(nums[i]) > maxEL)
            {
                SecondmaxEL = maxEL;
                maxEL = abs(nums[i]);
            } else if(abs(nums[i]) > SecondmaxEL)
            {
                SecondmaxEL = abs(nums[i]);
            }
        }

        return 1LL * maxEL * SecondmaxEL * 1e5;
    }
};