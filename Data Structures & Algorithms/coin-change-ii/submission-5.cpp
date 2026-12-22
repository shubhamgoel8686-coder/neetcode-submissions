class Solution {
public:
    int change(int amount, vector<int>& coins) {
        vector<vector<int>> dp(amount + 1, vector<int>(coins.size(), 0));

        for(int i=0; i<=amount; i++) {
            for(int j=0; j<coins.size(); j++) {
                if(i == 0) {
                    dp[i][j] = 1;
                    continue;
                }

                if(j > 0)
                    dp[i][j] += dp[i][j-1];

                if(coins[j] <= i)
                    dp[i][j] += dp[i - coins[j]][j];
            }
        }

        //  for (int i = 1; i <= amount; i++) {
        //     for (int j = 0; j < n; j++) {
        //         if (j > 0)
        //             dp[i][j] += dp[i][j - 1];
        //         if (coins[j] <= i)
        //             dp[i][j] += dp[i - coins[j]][j];
        //     }
        // }

        return dp[amount][coins.size() - 1];
    }
};
