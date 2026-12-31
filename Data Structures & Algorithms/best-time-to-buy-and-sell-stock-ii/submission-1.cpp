class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int ans=0;
        int buy=0;
        for(int i=0;i<n-1;i++){  
            if(prices[i+1]>prices[i]){
                buy=i;
                while(i+1<n &&prices[i+1]>=prices[i]) i++;
                ans+=prices[i]-prices[buy];
            } 
        }
        return ans;
    }
};