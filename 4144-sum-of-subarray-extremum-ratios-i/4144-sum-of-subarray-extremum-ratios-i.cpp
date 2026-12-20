class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        double ratio = 0.0;
        vector<int> temp;
        for (int i = 0; i < n; i++) {
            for (int j = i; j < n; j++) {
                temp.push_back(nums[j]);

                double mx = *max_element(begin(temp), end(temp));
                double mn = *min_element(begin(temp), end(temp));

                ratio += (double)mx / mn;
            }
            temp.clear();
        }

        return ratio;
    }
};