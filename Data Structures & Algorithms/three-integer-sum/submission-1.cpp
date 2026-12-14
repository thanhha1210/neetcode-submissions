class Solution {
public:
    bool find(vector<int>& nums, int st, int tar) {
        int l = st, r = nums.size() - 1;
        while (l <= r) {
            int m = (l + r) / 2;
            if (nums[m] == tar) return true;
            else if (nums[m] < tar) l = m + 1;
            else r = m - 1;
        }
        return false;
    }
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> res;
        sort(nums.begin(), nums.end());
        int i = 0;
        while (i < nums.size()) {
            int j = i + 1;
            while (j < nums.size()) {
                if (find(nums, j + 1, 0 - nums[i] - nums[j]))
                    res.push_back(vector<int>({nums[i], 
                    nums[j], -nums[i]-nums[j]}));   
                j++;
                while (j < nums.size() && nums[j] == nums[j - 1]) j++;
            }
            i++;
            while (i < nums.size() && nums[i] == nums[i - 1]) i++;
        }
        return res;
    }
};
