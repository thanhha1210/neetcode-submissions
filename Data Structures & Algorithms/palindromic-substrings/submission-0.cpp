class Solution {
public:
    int checkEven(const string& s, int i) {
        int l = i - 1, r = i, cnt = 0;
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

    int checkOdd(const string& s, int i) {
        int l = i, r = i, cnt = 0;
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
            cnt += checkEven(s, i);
            cnt += checkOdd(s, i);
        }
        return cnt;
    }
};
