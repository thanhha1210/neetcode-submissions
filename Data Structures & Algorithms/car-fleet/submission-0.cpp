class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size(), res = 1;
        vector<pair<int, int>> car(n);
        for (int i = 0; i < n; i++) {
            car[i] = {position[i], speed[i]};
        }
        sort(car.begin(), car.end());
        reverse(car.begin(), car.end());
        double prev = (target - car[0].first) * 1.0 / car[0].second;
        for (int i = 1; i < n; i++) {
            double k = (target - car[i].first) * 1.0 / car[i].second;
            if (k > prev) {
                res++;
                prev = k;
            }
        }
        return res;
    }
};
