class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buyPrice = prices[0];
        int currProfit = 0;
        int ans = 0;
        int n = prices.size();

        for(int i=1; i<n; i++) {
            if(prices[i] < buyPrice) {
                buyPrice = prices[i];
                continue;
            }

            currProfit = prices[i] - buyPrice;
            ans = max(ans, currProfit);
        }
        return ans;
    }
};