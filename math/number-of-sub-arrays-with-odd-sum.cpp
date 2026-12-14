class Solution {
public:
    int MOD = 1e9 + 7;
    int numOfSubarrays(vector<int>& arr) {
        int n = arr.size();
        int cnt = 0;
        int odd = 0, even = 1;
        int sum = 0;

        for (int i = 0; i < n; i++) {
            sum += arr[i];
            if (sum % 2 == 0) // even + odd = odd
            {
                cnt = (cnt + odd) % MOD;
                even++;
            } else //  odd + even = odd
            {
                cnt = (cnt + even) % MOD;
                odd++;
            }
        }

        return cnt;
    }
};