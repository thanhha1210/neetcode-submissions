class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        set<int>s;
        for (auto n : nums) {
            auto it = s.lower_bound(n);
            if (it != s.end())
                s.erase(it);
            s.insert(n);
        }
        return s.size();
    }
};
