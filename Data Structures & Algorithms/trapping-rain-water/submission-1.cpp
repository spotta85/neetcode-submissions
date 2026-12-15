class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        vector<int> suffix(n), prefix(n);
        suffix[n-1] = height[n-1];
        for (int i = height.size() -2; i > -1; i--) {
            if (height[i] > suffix [i + 1]){
                suffix[i] = height[i];
            } else {
                suffix[i] = suffix[i+1];
            }

        }
        prefix[0] = height[0];
        for (int i = 1; i < height.size() ; i++) {
            if (height[i] > prefix[i-1]) {
                prefix[i] = height[i];
            } else {
                prefix[i] = prefix[i-1];
            }
        }

        int rain =0; 
        for (int i = 1; i < height.size()-1; i++) {
            int bl = prefix[i-1];
            int br = suffix[i + 1];
            int val = (min(bl, br) - height[i]);
            if (val > 0) {
                rain += val;
            }
        }

        return rain;
    }
};
