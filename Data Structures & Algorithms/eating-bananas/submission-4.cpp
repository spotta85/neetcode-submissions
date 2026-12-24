class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int max = piles[0];
        for (int i : piles) {
            if (i > max) {
                max = i;
            }
        }
        
        int r = max; 
        int l = 1;
        int output = max;
        while (l <= r) {
            int mid = (l + r) / 2;
            int val = check_valid(piles, mid, h);
            if (val > 0) 
                l = mid + 1;
            else {
                r = mid - 1;
                output = mid;
            }
                
        }
        return output;
    }

    int check_valid(vector<int>& piles, int h, int max) {
        long long output = 0;
        for (int i : piles) 
            output += (static_cast<long long>(i) + h -1)/h;
        if (output > max) 
            return 1;
        else
            return -1;

    }
    
    
};
