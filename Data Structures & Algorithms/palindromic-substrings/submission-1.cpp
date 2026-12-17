class Solution {
public:
    int check(const string& s, int l, int r) {
        int cnt = 0;
        while (l >= 0 && r < s.size()) {
            if (s[l] == s[r]) {
                l--; r++;
                cnt++;
            }
            else {
                break;
            }
        }
        return cnt;
    }

    int countSubstrings(string s) {
        int cnt = 0;
        for (int i = 0; i < s.size(); i++) {
            cnt += check(s, i - 1, i);
            cnt += check(s, i, i);
        }
        return cnt;
    }
};
