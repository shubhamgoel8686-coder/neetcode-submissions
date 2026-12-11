class Solution {
public:
    int profit(int start, int end, vector<int>& prices, vector<vector<int>>& dp) {
        if(start >= end)
            return 0;

        if(dp[start][end] != -1)
            return dp[start][end];

        int result = 0;

        for(int i = start; i <= end; i++) {
            for(int j = i + 1; j <= end; j++) {
                if(prices[j] > prices[i]) {
                    result = max(result, (prices[j] - prices[i]) + profit(j+2, end, prices, dp));
                }
            }
        }

        dp[start][end] = result;
        return result;
    }

    int maxProfit(vector<int>& prices) {
        int n = 6000;
        vector<vector<int>> dp(n, vector<int>(n, -1));
        return profit(0, prices.size() - 1, prices, dp);
    }
};
