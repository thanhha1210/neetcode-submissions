/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        vector<pair<int, int>> events;   // <time, s/e (s = 1, e = -1)>
        for (auto& i : intervals) {
            events.push_back({i.start, 1});
            events.push_back({i.end, -1});
        }
        sort(events.begin(), events.end(), 
            [](const pair<int, int>& a, const pair<int, int>& b) {
                return (a.first < b.first) || ((a.first == b.first) && (a.second < b.second));
        });
        int res = 0, curRoom = 0;
        for (auto& e : events) {
            if (e.second == -1) curRoom--;
            else {
                curRoom++;
                res = (res > curRoom) ? res : curRoom;
            }
        }
        return res;
    }
};
