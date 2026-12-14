class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size() == 0) {
            return 0;
        }
        unordered_set <int>vals;
        for (int& num : nums) {
            vals.insert(num);
        }
        // find starts of sequences. 
        vector<int> starts;
        for (int& num : nums) {
            if (!vals.contains(num -1)) {
                starts.push_back(num);
            }
        }

        int max_count=1;
        int count=1;
        int val;
        for (int start: starts) {
            while (vals.contains(start + 1)) {
                count ++;
                start +=1;
            }
            if (count > max_count) {
                max_count = count;
            }
            count =1;

        }
        return max_count;
    }
};
