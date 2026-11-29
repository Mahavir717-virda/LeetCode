class Solution {
public:
    int MOD = 1e9 + 7;
    int countValidStrings(int n, int k) {
        long long cnt = 1;

        int diff = n - k;

        for (int i = 0; i < k; i++) {
            cnt = (cnt * 26) % MOD;
        }

        for (int i = 0; i < diff; i++) {
            cnt = (cnt * 25) % MOD;
        }

        return cnt;
    }
};