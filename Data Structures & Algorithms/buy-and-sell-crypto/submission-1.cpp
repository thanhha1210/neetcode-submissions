class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int curMin = prices[0], res = 0;
        for (auto p : prices) {
            curMin = min(curMin, p);
            res = max(res, p - curMin);
        }
        return res;
    }
};
