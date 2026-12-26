class Solution {
public:
    vector<vector<int>> result;

    void dfs(vector<int>& nums, int index, int amount, vector<int> combination) {
        if(amount < 0)
            return;

        if(index < 0)
            return;

        if(amount == 0) {
            result.push_back(combination);
            return;
        }

        dfs(nums, index-1, amount, combination);
        combination.push_back(nums[index]);
        dfs(nums, index, amount - nums[index], combination);
        combination.pop_back();

        return;
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        dfs(nums, nums.size() - 1, target, {});
        return result;
    }
};
