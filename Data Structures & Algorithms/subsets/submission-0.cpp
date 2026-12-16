class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> res;
        res.push_back({});
        for (auto n : nums) {
            int size = res.size();
            for (auto i = 0; i < size; i++) {
                vector<int> temp = res[i];
                temp.push_back(n);
                res.push_back(temp);
            }
        }
        return res;
    }
};
