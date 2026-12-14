class Solution {
public:

    string encode(vector<string>& strs) {
        string s;
        for (auto str : strs) {
            s = s + to_string(str.size()) + "#" + str;
        }
        return s;
    }

    vector<string> decode(string s) {
        vector<string> res;
        string t;
        int i = 0, cnt;
        while (i < s.size()) {
            t = "";
            while (s[i] != '#') {
                t = t + s[i];
                i++;
            }
            cnt = stoi(t);
            res.push_back(s.substr(i + 1, cnt));
            i = i + 1 + cnt;
        }
        return res;
    }
};