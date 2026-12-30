class TimeMap {
public:
    map<string, vector<pair<int, string>>> m;   // <key, <timestamp, value>

    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        m[key].push_back({timestamp, value});
    }

    string get(string key, int timestamp) {
        vector<pair<int, string>>& v = m[key];
        string s= "";
        int l = 0, r = v.size() - 1;
        while (l <= r) {
            int mid = (l + r) / 2;
            if (v[mid].first == timestamp) {
                s = v[mid].second;
                break;
            } 
            else if (v[mid].first < timestamp) {
                s = v[mid].second;
                l = mid + 1;
            }
            else r = mid - 1;
        }   
        return s;
    }
};
