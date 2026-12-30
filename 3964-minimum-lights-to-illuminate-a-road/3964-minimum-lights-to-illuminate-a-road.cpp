
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        int bulb_cnt = 0;

        vector<int> pre(n, 0);
        vector<int> diff(n + 1, 0);
        //  Here Using Difference Array Technique  because the change is range
        //  based , and because of that complexity is growing to O(N^2)
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int v = lights[i];

                int left = max(0, i - v);
                int right = min(n - 1, i + v);

                diff[left]++;
                diff[right + 1]--;
            }
        }

        int active = 0;

        for (int i = 0; i < n; i++) {
            active += diff[i];
            pre[i] = active;
        }

        for (int i = 0; i < n; i++) {
            if (pre[i] == 0) {

                int pos = min(i + 1, n - 1);

                bulb_cnt++;

                int left = max(0, pos - 1);
                int right = min(n - 1, pos + 1);

                for (int j = left; j <= right; j++) {
                    pre[j] = 1;
                }
            }
        }

        return bulb_cnt;
    }
};
