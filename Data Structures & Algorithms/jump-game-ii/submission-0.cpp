class Solution {
public:
    int jump(vector<int>& nums) {
        int maxCur = 0, end = 0, res = 0;   // end = max of current res jump, maxCur = max jump so far
        for (int i = 0; i < nums.size() - 1; i++) {
            maxCur = max(maxCur, i + nums[i]);
            if (i == end) {
                end = maxCur;
                res++;
            }
        }
        return res;
    }
};
