class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        std::sort(nums.begin(), nums.end());
        vector<vector<int>> output;
        for (int i = 0; i < nums.size(); i ++) {
            if (i > 0 && nums[i] == nums[i-1])
                continue;
            int lp = i + 1; int rp = nums.size() - 1;
            int goal = nums[i] * -1;
            while (lp < rp) {
                if (lp == i ) {
                    lp ++;
                }
                else if (rp == i) {
                    rp--;
                }
                else {
                    int curr = nums[lp] + nums[rp];
                    if (curr > goal) {
                        rp--;
                    } else if( curr < goal) {
                        lp++;
                    } else {
                        output.push_back (vector<int>{nums[lp], nums[rp], nums[i]});
                        lp++; 
                        while (nums[lp] == nums[lp - 1] && lp < rp) {
                            lp ++;
                        }
                    }
                }
           }
        }
        return output;
    }
};
