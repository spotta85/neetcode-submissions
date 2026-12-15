class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int lp = 0; int rp =1;
        int profit = 0;
        if(prices.size() < 2) {
            return 0;
        }

        while (rp < prices.size() -1) {
            int buy = prices[lp];
            int sell = prices[rp];

            if (sell - buy >= 0) {
                rp ++;
                if(sell - buy > profit) {
                    profit = sell - buy;
                }

            } else { // negative value so there is a better starting point. 
                lp = rp;
                rp = lp + 1;
            }
        }
        return profit;
    }
};
