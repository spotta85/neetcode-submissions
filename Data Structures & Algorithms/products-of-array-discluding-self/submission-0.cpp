class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int len = nums.size();
        vector<int> prefix(len);
        vector<int> suffix(len); 
        suffix[len -1 ] = nums[len -1];
        prefix[0] = nums[0];
        for (int i = 1; i < len; i++) {
            prefix[i] = nums[i] * prefix[i - 1];
            suffix[len - i - 1] = suffix[len - i] * nums[len - i - 1];
        }

        // build output
        vector<int> output (len);
        for (int i = 1; i < len -1; i++) {
            output[i] = prefix[i-1] * suffix[i+1];
        }
        output[0] = suffix[1];
        output[len - 1] = prefix[len - 2];

        return output;
    }
};

// nums : [1, 2, 4, 6]
// prefix: [1, 2, 8, 48]
// suffix: [48, 48, 24, 6]

// output[0] = suffix [1]
// output[1] = prefix[0] * suffix [2]
// output[2] = prefix[1] * suffix [3];
// output[3]  = prefix[2];
