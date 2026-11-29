class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        map<int, int> mp;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            int m = nums[i];
            int sum = 0;
            while (m > 0) {
                int temp = m % 10;
                sum = (sum * 10) + temp;
                m /= 10;
            }

            if (mp.find(nums[i]) == mp.end()) {
                mp[nums[i]] = sum;
            }
        }

        int ans = -1;

        for (auto it : nums) {
            bool found = false;
            int val = mp[it];
            for (auto num : nums) {
                if (num == val) {
                    found = true;
                }
            }

            if (!found) {
                ans = it;
                break;
            }
        }

        return ans;
    }
};