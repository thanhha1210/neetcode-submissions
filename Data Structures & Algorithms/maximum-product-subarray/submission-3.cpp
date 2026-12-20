class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int cur_max = nums[0], cur_min = nums[0], ans = nums[0];
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] < 0) 
                swap(cur_min, cur_max);
            cur_max = max(nums[i], (cur_max * nums[i]));
            cur_min = min(nums[i], (cur_min * nums[i]));
            ans = max(cur_max, ans);
           
        }
        return ans;
    }
};
