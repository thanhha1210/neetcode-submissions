class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int res = 0, sum = 0, curSum = 0, n = gas.size();
        for (int i = 0; i < n; i++) {
            sum += (gas[i] - cost[i]);
            curSum += (gas[i] - cost[i]);
            if (curSum < 0) {
                res = i + 1;
                curSum = 0;
            }
        }
        return (sum < 0) ? -1 : res;
    }
};
