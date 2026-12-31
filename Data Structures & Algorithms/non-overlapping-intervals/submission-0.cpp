class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();
        if (n < 2) return 0;
        sort(intervals.begin(), intervals.end(), 
            [](const vector<int>& a, const vector<int>& b) {
                return (a[1] < b[1]) || (a[1] == b[1] && a[0] > b[0]);
            });
        int i = 1, s = intervals[0][0], e = intervals[0][1], j, res = 1;
        while (i < n) {
            j = i;
            while (j < n && e > intervals[j][0]) {
                j++;
            }
            if (j < n && e <= intervals[j][0]) {
                e = intervals[j][1];
                res++;
            }
            i = j + 1;
        }
        return n - res;
    }
};
