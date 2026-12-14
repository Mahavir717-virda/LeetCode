class Solution {
public:
    int minimizeSum(vector<int>& nums) {
        ranges::sort(nums);
        //low = 0
        //high
        int n = nums.size();
        return min({
            nums[n - 3] - nums[0],   //   if we make last 2 element equal to n - 3
            nums[n - 2] - nums[1],   //   if we make first element equal to it`s second element and last element to it`s previous element
            nums[n - 1] - nums[2]   //    if we make first two elements equal to it`s third element
        });
    }
};