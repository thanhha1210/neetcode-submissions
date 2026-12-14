class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int res = 0, cur = 1;
        for (auto n : nums) {
            cur = 1;
            if (s.find(n - 1) != s.end()) {
                continue;
            }
            int j = n + 1;
            while (s.find(j) != s.end()) {
                cur++;
                j++;
            }
            res = max(res, cur);
        }
        return res;
    }
};
