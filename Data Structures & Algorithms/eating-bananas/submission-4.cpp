class Solution {
public:
    long long sum_piles(vector<int>& a, long long m) {
        long long sum = 0;
        if (m == 0) {
            return INT32_MAX;
        }
        for (int i = 0; i < a.size(); i++) {
            if (a[i] % m == 0) sum = sum + (a[i] / m);
            else sum = sum + (a[i] / m) + 1;
        }
        return sum;
    } 

    int minEatingSpeed(vector<int>& a, int h) {
        int maxx = 0;
        for (int i = 0; i < a.size(); i++) {
            maxx = max(maxx, a[i]);
        }
        long long l = 1, r = maxx, ans = r;
        while (l <= r) {
            long long m = (l + r) / 2;
            if (sum_piles(a, m) <= h) {
                ans = m; 
                r = m - 1;
            }
            else {
                l = m + 1;
            }
        }
        return ans;
    }
};