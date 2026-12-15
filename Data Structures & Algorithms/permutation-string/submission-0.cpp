class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int lp = 0;
        while (lp + s1.size() <= s2.size()) {
            if (check_permutation(lp, s1, s2)) {
                return true;
            }
            lp++;
        }
        return false;

    }

    bool check_permutation(int l, string s1, string s2) {
        unordered_map<char, int> vals;
        for (char c : s1) {
            vals[c]++;
        }

        string sub = s2.substr(l, s1.size());
        for(char c : sub) {
            vals[c]--;
        }

        for (auto entry : vals) {
            if (entry.second != 0) {
                return false;
            }
        }
        return true;
    }
};
