class Solution {
public:
    int dp[6000][2] = {-1};

    int dfs(int i, bool buying, vector<int>& prices) {
        if(i >= prices.size()) {
            return 0;
        } 

        if(dp[i][buying] != -1) return dp[i][buying];

        int cooldown = dfs(i+1, buying, prices);

        if(buying) {
            int buy = dfs(i+1, !buying, prices) - prices[i];
            dp[i][buying] = max(buy, cooldown);
        } else {
            int sell = dfs(i+2, !buying, prices) + prices[i];
            dp[i][buying] = max(sell, cooldown);
        }

        return dp[i][buying];
    }

    int maxProfit(vector<int>& prices) {
        for (int i = 0; i < prices.size(); i++) {
            dp[i][0] = -1;
            dp[i][1] = -1;
        }
        return dfs(0, true, prices);
    }
};
