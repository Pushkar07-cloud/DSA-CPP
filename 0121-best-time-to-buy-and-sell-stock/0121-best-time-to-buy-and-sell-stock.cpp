class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0;
        int maxprofit = 0;
        int bestbuy = prices[0];
        for ( int i = 0 ; i < prices.size() ; i++) {
            bestbuy = min (bestbuy , prices[i]);
            profit = prices[i] - bestbuy;
            maxprofit = max ( maxprofit , profit );
        }
    return maxprofit; }
};