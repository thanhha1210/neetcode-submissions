class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> hmap;
        int res = 0;
        int st = 0;

        for (int i = 0; i < s.size(); i++) {
            if (hmap.find(s[i]) != hmap.end()) {
                st = max(st, hmap[s[i]] + 1);
            }

            hmap[s[i]] = i;
            res = max(res, i - st + 1);
        }

        return res;
    }
};