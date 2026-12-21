class Solution {
public:
    unordered_map<int, int> dp;

    int dfs(vector<int>& coins, int amount) {
        // cout << "Amount " << amount << endl;
        if(amount == 0)
            return 0;

        if(amount < 0)
            return -1;

        if(dp.contains(amount))
            return dp[amount];

        int res = INT_MAX;

        for(int i=0; i<coins.size(); i++) {
            int ans = dfs(coins, amount - coins[i]);
            
            if(ans != -1) {
                res = min(res, ans + 1);
            }
        }

        // cout << res << endl;
        dp[amount] = (res == INT_MAX) ? -1 : res;
        return dp[amount];
    }

    int coinChange(vector<int>& coins, int amount) {
        return dfs(coins, amount);
    }
};
