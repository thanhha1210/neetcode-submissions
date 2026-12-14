class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int max_sum = nums[0];
        int cur = 0;
        for (int i = 0; i < nums.size(); i++) {
            cur = max(nums[i],cur + nums[i]);
            max_sum = max(cur, max_sum);
        }
        return max_sum;
    }
};