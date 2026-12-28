class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int currMax = INT_MIN;
        int maximumProfit = 0;
        for(int i = n-1 ; i >= 0 ; i--){
            currMax = max(currMax, prices[i]);
            maximumProfit = max(maximumProfit, currMax - prices[i]);
        }

        return maximumProfit;
    }
};
