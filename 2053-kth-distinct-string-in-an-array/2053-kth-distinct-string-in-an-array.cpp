class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        vector<int> freq(n, 1);

        for(int i = 0;i < n; i++) {
            string str = arr[i];
            for(int j = 0; j < n; j++)
            {
                if(str == arr[j] and i != j)
                {
                    freq[j]++;
                }
            }
        }

        string ans = "";
        int kth = 1;

         for (int i = 0; i < n; i++) {
            cout << freq[i] << " ";
        }

        for (int i = 0; i < n; i++) {
            if(kth == k and freq[i] == 1)
                ans = arr[i];

            if(freq[i] == 1)
                kth++;
        }

        return ans;
    }
};