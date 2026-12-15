class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if (s.size() < 2) {
            return s.size();
        }
        int max = 0;
        unordered_set<char> chars(); 
        chars.insert(s.at(0));
        int lp = 0; 
        int rp = 1;

        while (rp < s.size()) {
            if (chars.insert(s.at(rp)).second) {
                rp++;
            } else{
                max = chars.size() > max ? chars.size() : max;
                chars.erase(s.at(lp));
                lp++;
            }
        }
            max = chars.size() > max ? chars.size() : max;
        return max;
    }   
};
