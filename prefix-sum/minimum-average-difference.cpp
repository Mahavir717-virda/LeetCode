class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int idx = 0;
        int n = nums.size();
        if (n == 1)
            return 0;
        vector<long long> prefix(n, 0);
        vector<long long> suffix(n + 1, 0);
        prefix[0] = nums[0];
        suffix[n - 1] = 0;
        suffix[n - 2] = nums[n - 1];

        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i - 1] + nums[i];
        }

        for (int i = n - 1; i >= 0; i--) {
            suffix[i] = suffix[i + 1] + nums[i];
        }

        // for (int i = 0; i < n; i++) {
        //     cout << prefix[i] << " ";
        // }
        // cout << endl;
        // for (int i = 0; i < n; i++) {
        //     cout << suffix[i] << " ";
        // }

        int min_diff = INT_MAX;
        for (int i = 0; i < n; i++) {
            int prediff = prefix[i] / (i + 1);
            int sufdiff;
            if (n - i - 1 == 0) {
                sufdiff = 0;
            } else {

                sufdiff = suffix[i + 1] / (n - i - 1);
            }

            // cout << "diff is : " << abs(prediff - sufdiff) << endl;
            if (min_diff > abs(prediff - sufdiff)) {
                min_diff = abs(prediff - sufdiff);
                idx = i;
            }
        }

        return idx;
    }
};