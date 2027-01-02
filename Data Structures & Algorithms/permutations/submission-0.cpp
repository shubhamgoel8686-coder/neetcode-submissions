class Solution {
public:
    vector<vector<int> > result;

    void dfs(int count, vector<bool>& visited, vector<int>& nums, vector<int> res) {
        if(count == nums.size()) {
            result.push_back(res);
            return;
        }

        for(int i=0; i<nums.size(); i++) {
            if(!visited[i]) {
                visited[i] = true;
                res.push_back(nums[i]);
                dfs(count+1, visited, nums, res);
                res.pop_back();
                visited[i] = false;
            }
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<bool> visited(nums.size(), false);
        vector<int> res;

        dfs(0, visited, nums, res);
        return result;
    }
};
