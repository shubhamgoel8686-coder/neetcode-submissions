class Solution {
public:
    vector<vector<int>> result;

    void dfs(vector<int>& nums, int sum, int index, int target, vector<int>& combination) {
        if(index >= nums.size())
            return;

        if(sum == target) {
            result.push_back(combination);
            return;
        }

        if(sum > target) {
            return;
        }

        combination.push_back(nums[index]);
        dfs(nums, sum + nums[index], index, target, combination);
        combination.pop_back();
        dfs(nums, sum, index+1, target, combination);
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> combination;
        sort(nums.begin(), nums.end());
        dfs(nums, 0, 0, target, combination);
        return result;
    }
};
