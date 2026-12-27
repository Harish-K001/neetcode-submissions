class Solution {
public:
    int maxProfit(vector<int>& prices) {
       int size = static_cast<int>(prices.size());
    if(size == 0){
        return 0;
    }
    int maxprofit = 0;
    for(int i = 1;i<size;i++){
        int currentprofit = prices[i] - prices[i-1];
        if(currentprofit>0){
            maxprofit+=currentprofit;
        }   
    }
    return maxprofit; 
    }
};