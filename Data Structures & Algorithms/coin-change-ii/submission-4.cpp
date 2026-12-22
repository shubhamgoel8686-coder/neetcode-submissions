class Solution {
public:
    unordered_map<int, vector<int> > dp;

    int dfs(int amount, vector<int>& coins, int index, vector<vector<int>>& dp) {
        if(amount == 0)
            return 1;

        if(amount < 0)
            return 0;

        if(index < 0)
            return 0;

        if(dp[amount][index] != -1)
            return dp[amount][index];

        

        int result = dfs(amount, coins, index - 1, dp) + dfs(amount - coins[index], coins, index, dp);

        
        dp[amount][index] = result;
        return result;
    }

    int change(int amount, vector<int>& coins) {
        if(amount == 0)
            return 1;

        vector<vector<int>> dp(amount + 1, vector<int>(coins.size(), -1));
        return dfs(amount, coins, coins.size()-1, dp);
    }
};
