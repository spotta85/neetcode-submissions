class Solution {
public:
    bool isPalindrome(string s) {
        int lp = 0;
        int rp = s.size() -1;


        while (lp < rp) {
            char left = s.at(lp);
            char right = s.at(rp);
            if (!alphaNum(left)) {
                lp ++;
                continue;
            }
            if (!alphaNum(right)) {
                rp --;
                continue;
            }
            if (tolower(left) != tolower(right)) {
                return false;
            }
            lp++; rp--; 

            
        }
        return true;
    }

     bool alphaNum(char c) {
        return (c >= 'A' && c <= 'Z' ||
                c >= 'a' && c <= 'z' ||
                c >= '0' && c <= '9');
    }
};
