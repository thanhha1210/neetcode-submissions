class Solution {
public:
    string minWindow(string s, string t) {
        if (t.empty() || s.empty()) return "";

        vector<int> s_freq(128, 0), t_freq(128, 0);

        int l = 0, r = 0;
        int numSat = 0, dist = 0;

        for (char c : t) {
            if (t_freq[c] == 0) dist++;
            t_freq[c]++;
        }

        int res_s = 0;
        int res_len = INT_MAX;

        while (r < s.size()) {
            s_freq[s[r]]++;

            if (s_freq[s[r]] == t_freq[s[r]]) {
                numSat++;
            }

            while (numSat == dist) {
                if (r - l + 1 < res_len) {
                    res_len = r - l + 1;
                    res_s = l;
                }

                s_freq[s[l]]--;

                if (s_freq[s[l]] < t_freq[s[l]]) {
                    numSat--;
                }

                l++;
            }

            r++;
        }

        return res_len == INT_MAX ? "" : s.substr(res_s, res_len);
    }
};