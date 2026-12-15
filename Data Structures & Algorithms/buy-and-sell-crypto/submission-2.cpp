class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int lp = 0; int rp =1;
        int profit = 0;
        if(prices.size() < 2) {
            return 0;
        }

        while (rp < prices.size()) {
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

    // when we see profit, we dont move lp because it means the value we saw is larger. 
    // when loss, then there is a smaller starting point so we can explore all of the possibilities of that starting point
    // so we are seeing for a given starting point what is best profit we can make
    // but we don't need to check all starting points. Start somewhere, if we find a starting point that is less than that point, then we can explore it. 
};
