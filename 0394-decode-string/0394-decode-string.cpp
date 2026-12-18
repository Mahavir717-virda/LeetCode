class Solution {
public:
    string decodeString(string s) {
        stack<pair<int, int>> st;
        int num = 0;
        int start_idx = -1;

        for (int i = 0; i < s.size(); i++) {
            if (isdigit(s[i])) {
                if (num == 0) start_idx = i; // Record index of the first digit
                num = num * 10 + (s[i] - '0');
            } else if (s[i] == '[') {
                st.push({num, start_idx});
                num = 0; // Reset for the next number
            }
        }

        while (!st.empty()) {
            int times = st.top().first;
            int idx = st.top().second;
            st.pop();

            string str = "";
            int end_idx = idx;

            bool inside_brackets = false;
            for (int i = idx; i < s.size(); i++) {
                if (s[i] == '[') {
                    inside_brackets = true;
                    continue;
                }
                if (s[i] == ']') {
                    end_idx = i;
                    break;
                }
                if (inside_brackets) {
                    str += s[i];
                }
            }
            string result = "";
            for (int i = 0; i < times; i++) {
                result += str;
            }

            // Replace the entire "k[str]" chunk with the expanded result
            int chunk_length = end_idx - idx + 1;
            s.replace(idx, chunk_length, result);
        }

        return s;
    }
};
