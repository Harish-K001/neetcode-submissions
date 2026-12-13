class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy = 0; 
        int sell = 1;
        int profit = 0; 
        if(prices.size() < 2){
            return 0;
        }
        while(sell < prices.size()){
            if(prices[buy] > prices[sell]){
                buy = sell;
            }
            else if (prices[buy] < prices[sell])
            {
                profit = max(profit,prices[sell] - prices[buy]);
            }
            sell+=1;
        
    
        
        }
        return profit;
    }
};
