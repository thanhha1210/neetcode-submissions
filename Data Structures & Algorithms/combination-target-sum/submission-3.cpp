
class Solution {
public:
    vector<vector<int>> res;

    void dfs(int i, vector<int>& cur, int total,
             vector<int>& nums, int target) {

        if (total == target) {
            res.push_back(cur);
            return;
        }

        if (i == nums.size() || total > target)
            return;

        // Don't pick i
        dfs(i + 1, cur, total, nums, target);

        // Pick i
        cur.push_back(nums[i]);
        dfs(i, cur, total + nums[i], nums, target);
        cur.pop_back();
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        res.clear();
        vector<int> cur;

        dfs(0, cur, 0, nums, target);

        return res;
    }
};
