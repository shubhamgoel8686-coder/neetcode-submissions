class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp;
        dp.resize(amount + 1, -1);
        dp[0] = 0;

        for(int i=1; i<=amount; i++) {
            for(int j=0; j<coins.size(); j++) {
                int diff = i - coins[j];

                if(diff < 0)
                    continue;

                if(dp[diff] == -1)
                    continue;

                if(dp[i] == -1) {
                    dp[i] = 1 + dp[diff];
                } else {
                    dp[i] = min(dp[i], 1 + dp[diff]);
                }
            }
        }

        return dp[amount];
    }
};
