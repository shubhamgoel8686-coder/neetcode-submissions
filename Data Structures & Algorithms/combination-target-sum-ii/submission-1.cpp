class Solution {
public:
    vector<vector<int> > result;

    void dfs(vector<int>& candidates, int index, int sum, int target, vector<int>& combination) {
        if(sum == target) {
            result.push_back(combination);
            return;
        }

        if(index >= candidates.size())
            return;

        if(sum > target)
            return;

        if(sum + candidates[index] > target)
            return;

        int newIndex = index+1;
        combination.push_back(candidates[index]);
        dfs(candidates, newIndex, sum+candidates[index], target, combination);
        combination.pop_back();

        while(newIndex < candidates.size() && candidates[newIndex] == candidates[index]) {
            newIndex++;
        }

        dfs(candidates, newIndex, sum, target, combination);
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<int> combination;

        dfs(candidates, 0, 0, target, combination);
        return result;
    }
};
