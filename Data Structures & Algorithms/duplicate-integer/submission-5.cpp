#include <set>

class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::set<int> vals;
        for (int a : nums) {
            vals.insert(a);
        }
        return !(nums.size() == vals.size());
    }
};