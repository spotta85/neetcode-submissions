class Solution {
public:
    int maxArea(vector<int>& heights) {
        int lp = 0; int rp = heights.size() -1;
        int max = 0;
        while (lp < rp) {
            int height = (rp - lp) * min(heights[lp], heights[rp]);
            if(height > max) {
                max = height;
            };

            // update pointers for next iteration
            if(heights[lp] < heights[rp]) {
                lp ++;
            } else {
                rp--;
            }
        }
        return max;
    }
};
