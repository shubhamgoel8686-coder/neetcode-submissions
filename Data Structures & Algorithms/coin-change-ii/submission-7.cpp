class Solution {
public:
    int change(int amount, vector<int>& coins) {
        vector<int> dp(amount+1);
        dp[0] = 1;

        for(int i=0; i<coins.size(); i++) {
            for(int j=1; j<=amount; j++) {
                int res = 0;
                if(j >= coins[i]) {
                    res += dp[j-coins[i]];
                }

                if(i != 0) {
                    res += dp[j];
                }

                dp[j] = res;
            }
        }

        return dp[amount];
    }
};
