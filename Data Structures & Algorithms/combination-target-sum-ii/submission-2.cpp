class Solution {
public:
    vector<vector<int> > result;

    void dfs(vector<int>& candidates, int index, int sum, int target, vector<int>& combination) {
        if(sum == target) {
            result.push_back(combination);
            return;
        }

        if(index >= candidates.size()) return;

        for(int i=index; i<candidates.size(); i++) {
            if(i!=index && candidates[i] == candidates[i-1]) continue;
            if(sum + candidates[i] > target) break;

            combination.push_back(candidates[i]);
            dfs(candidates, i+1, sum+candidates[i], target, combination);
            combination.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<int> combination;

        dfs(candidates, 0, 0, target, combination);
        return result;
    }
};
