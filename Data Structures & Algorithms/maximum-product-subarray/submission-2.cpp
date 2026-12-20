class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int cur_max = 1, cur_min = 1, max_prod = nums[0], min_prod = nums[0];
        for (auto n : nums) {
            int temp = cur_max;
            cur_max = max(n, max(cur_min * n, cur_max * n));
            cur_min = min(n, min(cur_min * n, temp * n));
            if (cur_min > cur_max) swap(cur_max, cur_min);
            max_prod = max(cur_max, max_prod);
            min_prod = min(cur_min, min_prod);
        }
        return max_prod;
    }
};
