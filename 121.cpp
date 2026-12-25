// Best time to buy and sale the stocks (I)

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int mini = prices[0];   // this mini refers to the stock we are going to buy 
        int maxprofit = 0;     // this refers to the profit we are making after selling the stocks 
        int n = prices.size();

        for(int i=1 ; i<n ; i++){
            int cost = prices[i] - mini ;  // this is the cost after selling every stock

            maxprofit = max(maxprofit , cost);  // we take the number of where we received the maximum profit 

            mini = min(mini , prices[i]);  // to find the best time to buy the stock


        }

        return maxprofit;

        
    }
};
