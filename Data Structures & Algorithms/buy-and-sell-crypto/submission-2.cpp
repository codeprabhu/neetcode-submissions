class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int price = prices[0];
        int ans = 0;
        for(int i = 1 ;i < prices.size(); i++)
        {
            price = min(price, prices[i]);
            ans = max(ans, prices[i] - price);
        }

        return ans;
    }
};
