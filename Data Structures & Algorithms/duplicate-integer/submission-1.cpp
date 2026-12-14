class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        set<int> m;
        for (auto c : nums) {
            if (m.find(c) == m.end()) {
                m.insert(c);
            }
            else {
                return true;
            }
        }
        return false;
    }
};