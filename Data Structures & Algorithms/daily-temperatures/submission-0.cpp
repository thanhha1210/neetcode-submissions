class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> res(temperatures.size(), 0);
        stack<pair<int, int>> st;
        for (int i = temperatures.size() - 1; i >= 0; i--) {
            if (st.empty()) {
                st.push({temperatures[i], i});
            }
            else if (temperatures[i] < st.top().first) {
                res[i] = st.top().second - i;
                st.push({temperatures[i], i});
            }
            else {
                while (!st.empty() && temperatures[i] >= st.top().first) {
                    st.pop();
                }
                if (st.empty()) {
                    res[i] = 0;
                }
                else {
                    res[i] = st.top().second - i;
                }
                st.push({temperatures[i], i});
            }
        }  
        return res;  
    }
};