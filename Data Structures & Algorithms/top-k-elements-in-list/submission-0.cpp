
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> a(2001, 0), res;

        for (auto c : nums) {
            a[c + 1000]++;
        }

        map<int, vector<int>, greater<int>> m;

        for (int i = 0; i < a.size(); i++) {
            if (a[i] > 0) {
                m[a[i]].push_back(i - 1000);
            }
        }

        auto it = m.begin();

        while (k > 0 && it != m.end()) {
            for (auto num : it->second) {
                res.push_back(num);
                k--;

                if (k == 0) {
                    break;
                }
            }

            it++;
        }

        return res;
    }
};
