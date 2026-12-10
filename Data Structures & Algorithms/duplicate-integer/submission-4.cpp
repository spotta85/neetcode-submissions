#include <set>

class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::set<int> vals;
        for (int a : nums) {
            if (!vals.insert(a).second) {
                return true;
            }
        }
        return false;
    }
};