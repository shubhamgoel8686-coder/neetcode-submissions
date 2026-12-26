class Solution {
public:
    vector<vector<int>> result;

    void dfs(vector<int>& nums, int sum, int index, int target, vector<int>& combination) {
        if(sum == target) {
            result.push_back(combination);
            return;
        }

        for(int i=index; i<nums.size(); i++) {
            if(sum + nums[i] > target)
                break;

            combination.push_back(nums[i]);
            dfs(nums, sum + nums[i], i, target, combination);
            combination.pop_back();
        }
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> combination;
        sort(nums.begin(), nums.end());
        dfs(nums, 0, 0, target, combination);
        return result;
    }
};
