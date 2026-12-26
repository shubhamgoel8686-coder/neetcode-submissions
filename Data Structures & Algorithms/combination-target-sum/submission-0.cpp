class Solution {
public:
    vector<vector<int>> result;

    void dfs(vector<int>& nums, int index, int amount, vector<int> combination, vector<vector<int> >& dp) {
        if(amount < 0)
            return;

        if(index < 0)
            return;

        // cout << amount << " " << index << " " << dp[amount][index] << endl;

        // if(dp[amount][index] == 1)
        //     return;

        if(amount == 0) {
            result.push_back(combination);
            return;
        }

        dfs(nums, index-1, amount, combination, dp);
        combination.push_back(nums[index]);
        dfs(nums, index, amount - nums[index], combination, dp);
        combination.pop_back();

        // dp[amount][index] = 1;
        return;
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int> > dp(target +1, vector<int>(nums.size(), 0));
        dfs(nums, nums.size() - 1, target, {}, dp);
        return result;
    }
};
