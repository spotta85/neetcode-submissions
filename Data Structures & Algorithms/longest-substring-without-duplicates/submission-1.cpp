class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        
        int max = 0;
        unordered_set<char> chars; 
        for (int i = 0; i < s.size(); i++) {
            char c = s.at(i); 
            if (!chars.contains(c)) {
                chars.insert(c);
            } else {
                max = (chars.size() > max) ? chars.size() : max;
                chars.clear();
                chars.insert(c);
            }
                            max = (chars.size() > max) ? chars.size() : max;

        }
        return max;
    }
};
