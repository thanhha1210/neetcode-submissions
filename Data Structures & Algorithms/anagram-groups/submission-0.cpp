class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> h;
        vector<vector<string>> res;

        for (int i = 0; i < strs.size(); i++) {
            string key = strs[i];
            sort(key.begin(), key.end());
            h[key].push_back(strs[i]); 
        }

        for (auto it : h) {
            res.push_back(it.second);
        }

        return res;
    }
};