class Solution {
public:
    vector<vector<int>> result;

    void dfs(vector<int>& nums, int index, int amount, vector<int> combination) {
        if(amount < 0 || index >= nums.size())
            return;

        if(amount == 0) {
            result.push_back(combination);
            return;
        }

        combination.push_back(nums[index]);
        dfs(nums, index, amount - nums[index], combination);
        combination.pop_back();
        dfs(nums, index+1, amount, combination);
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        dfs(nums, 0, target, {});
        return result;
    }
};
