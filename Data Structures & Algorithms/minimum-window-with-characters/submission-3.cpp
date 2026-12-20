class Solution {
public:
    unordered_map<char, int> freqt;
    string minstr="";
    string minWindow(string s, string t) {
        if (t.size() > s.size()) 
            return "";
        
        for (char c : t) 
            freqt[c]++;
        int l = 0; int r = 0;
        int valid = t.size();
        while (r < s.size() && l <= r) {
            if (freqt[s[r]] > 0 ) {
                valid --;
            }
            freqt[s[r]]--; // means visited
            if  (valid > 0) {
                r++;
            } else {
                update_min(l, r, s);
                // increasing r wont help. So decrease l while still valid
                while(freqt[s[l]] < 0 && l < r) { // if 0, the exact   
                    freqt[s[l]]++;
                    l++;
                    
                }
                update_min(l, r, s);
                // Now we reached current min. Increment l to see if more options.
                freqt[s[l]]++;
                l++; r++;
                
                valid++;
            }
        }
        return minstr;
    }

    void update_min(int l,int r, string s) {
        string sub = s.substr(l, r-l + 1);
        if (minstr == "" || sub.size() < minstr.size()) {
            minstr = sub;
        }

    }
};
