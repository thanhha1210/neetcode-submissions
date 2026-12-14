class Solution {
public:
    int maxEven(string& s, int& idx) {
        int res = 0, st, end;
        if (idx + 1 < s.length() && s[idx] == s[idx + 1]) {
            res = 2;
            st = idx - 1;
            end = idx + 2;
        }
        else {
            return 0;
        }
        while (st >= 0 && end < s.length()) {
            if (s[st] == s[end]) {
                res+=2;
                st--;
                end++;
            }
            else {
                break;
            }
        }
        return res;
    }
    int maxOdd(string& s, int& idx) {
        int st = idx - 1, end = idx + 1, res = 1;
        while (st >= 0 && end < s.length()) {
            if (s[st] == s[end]) {
                res+=2;
                st--;
                end++;
            }
            else {
                break;
            }
        }
        return res;
    }
    string longestPalindrome(string s) {
        int max_len = 0, st = -1;
        for (int i = 0; i < s.length(); i++) {
            int odd = maxOdd(s, i);
            int even = maxEven(s, i);
            if (odd > max_len) {
                max_len = odd;
                st = i - (max_len / 2);
            }
            if (even > max_len) {
                max_len = even;
                st = i - (max_len / 2) + 1;
            }
        }
        return s.substr(st, max_len);
    }
};