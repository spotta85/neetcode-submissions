class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> frequencies;
        vector<vector<int>> buckets(nums.size() + 1);
        vector<int> output;
        for (int& n : nums) {
            frequencies[n]++;
        }

        for (auto& i : frequencies) {
            buckets[i.second].push_back(i.first);
        }
        for (int i = buckets.size() -1 ; i > 0; i--) {
            if (buckets[i].size() >0 ) {
                vector<int> curr_bucket = buckets[i];
                for (int & val : curr_bucket) {
                    output.push_back(val);
                    if (output.size() == k) {
                        return output; 
                    }
                }
            }
        }
    return output; 
    }
};
