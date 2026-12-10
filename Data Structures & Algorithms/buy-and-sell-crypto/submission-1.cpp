class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy = 0;
        int sell= 1;
        int maxprofit=0;

        while(sell < prices.size()){
         
         if(prices[buy]<prices[sell]){
          int diff = prices[sell] - prices[buy];
          maxprofit = max(maxprofit,diff);
         }
         else{
            buy=sell;
         }
         sell++;

        }
        return maxprofit;
    }
};
