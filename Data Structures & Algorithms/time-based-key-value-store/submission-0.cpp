class TimeMap {
public:
    unordered_map<string, vector<pair<int, string>>> m;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        m[key].push_back({timestamp, value});   
    }
    
    string get(string key, int timestamp) {
        vector<pair<int, string>> vec = m[key];
        string res ="";
        int l = 0; int r = vec.size() -1;
        while (l <= r) {
            int mid = (l + r) / 2;
            if (vec[mid].first <= timestamp) {
                res = vec[mid].second;
                l = mid + 1;
            } else if (vec[mid].first > timestamp) {
                r = mid -1;
            } 
        }
        // not found
        return res;
    }
};
