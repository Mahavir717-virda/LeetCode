class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> st;
        for (int i = 0; i < operations.size(); i++) {
            string op = operations[i];
            
            if (op == "+") {
                int num1 = st.top();
                st.pop();
                int num2 = st.top();
                
                st.push(num1);
                st.push(num1 + num2);
            } 
            else if (op == "D") {
                st.push(st.top() * 2);
            } 
            else if (op == "C") {
                st.pop();
            } 
            else {
                st.push(stoi(op));
            }
        }
        
        int totalSum = 0;
        while (!st.empty()) {
            totalSum += st.top();
            st.pop();
        }
        
        return totalSum;
    }
};
