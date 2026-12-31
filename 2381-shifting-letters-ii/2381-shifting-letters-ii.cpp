class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int n = s.size();
        int m = shifts.size();
        //  This problem is based on the range addition therefore
        //  we are solving this using difference array technique


        // Part 1 : Build the difference Array using left and right boundries
        vector<int> diff(n, 0);
        for (int i = 0; i < m; i++) {
            int left = shifts[i][0];
            int right = shifts[i][1];
            int direction = shifts[i][2];

            int x;
            if (direction == 0) {
                 x = -1;
            } else {
                 x = 1;
            }

            diff[left] += x;
            if (right + 1 < n)
                diff[right + 1] -= x;
        }

        //  Part 2 : Add the Cumlative sum 
        for (int i = 1; i < n; i++) {
            diff[i] += diff[i - 1];
        }

        //  Part 3 : shitf the characters
        for (int i = 0; i < n; i++) {
            int shift = diff[i] % 26;

            if (shift < 0) {
                shift += 26;
            }
            
            int value = s[i] - 'a';  //  this is for character ---> value
            s[i] = ((value + shift) % 26) + 'a';
        }

        return s;
    }
};