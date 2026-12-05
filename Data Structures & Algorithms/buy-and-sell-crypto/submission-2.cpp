class Solution {
public:
    int maxProfit(vector<int>& prices) {
        
        int l = 0;
        int r = 0;
        int maxprofit = 0;
        int n = prices.size();

        while(l<=r && r<n){

            if(prices[r] - prices[l] >= 0 && r!=n-1){
                maxprofit = max(maxprofit, prices[r] - prices[l]);
                r++;
            }
            else if(r!=n-1){
                l++;
                r++;
            }
            else{
                maxprofit = max(maxprofit, prices[r] - prices[l]);
                l++;
            }
           
        }

        if(maxprofit<0){
            return 0;
        }
        else{
            return maxprofit;
        }
        
    }
};
