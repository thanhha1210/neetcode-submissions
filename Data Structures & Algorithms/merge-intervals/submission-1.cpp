class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>> res;
        sort(intervals.begin(), intervals.end());
        int i = 0, n = intervals.size(), s, e, j;
        while (i < n) {
            s = intervals[i][0];
            e = intervals[i][1];
            j = i;
            while (j + 1 < n && intervals[j + 1][0] <= e) {
                s = min(s, intervals[j + 1][0]);
                e = max(e, intervals[j + 1][1]);
                j++;
            } 
            res.push_back({s, e});
            i = j + 1;
        }
        return res;
    }
};
