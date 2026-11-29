class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min = prices[0];
        int max_profit = 0;

        for(int x : prices) {
            if(x < min) {
                min = x;
            }
            max_profit = max(max_profit, x - min);
        }
        return max_profit;
    }
};