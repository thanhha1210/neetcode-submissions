class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();
        if (n < 2) return 0;
        sort(intervals.begin(), intervals.end(), 
            [](const vector<int>& a, const vector<int>& b) {
                return (a[1] < b[1]) || (a[1] == b[1] && a[0] > b[0]);
            });
        int j = 1, e = intervals[0][1],  res = 1;
        while (j < n) {
            while (j < n && e > intervals[j][0]) {
                j++;
            }
            if (j < n && e <= intervals[j][0]) {
                e = intervals[j][1];
                res++;
            }
            j++;
        }
        return n - res;
    }
};
