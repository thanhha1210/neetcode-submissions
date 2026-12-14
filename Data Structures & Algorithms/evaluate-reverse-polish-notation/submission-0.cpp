class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        int i1, i2;
        for (int i = 0; i < tokens.size(); i++) {
            if (tokens[i] == "+" || tokens[i] == "-" || tokens[i] == "*" || tokens[i] == "/") {
                i2 = st.top(); st.pop(); 
                i1 = st.top(); st.pop(); 
            }
            if (tokens[i] == "+") {
               st.push(i1 + i2);
            }
            else if (tokens[i] == "-") {
                st.push(i1 - i2);
            }
            else if (tokens[i] == "*") {
                st.push(i1 * i2);
            }
            else if (tokens[i] == "/") {
                st.push(i1 / i2);
            }
            else {
                st.push(stoi(tokens[i]));
            }
        }
        return st.top();
    }
};