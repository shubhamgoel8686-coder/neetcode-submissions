class Solution {
public:
    vector<vector<int> > result;

    void findSubsets(vector<int>& nums, int index, vector<int> res) {
        result.push_back(res);

        for(int i=index; i<nums.size(); i++) {
            res.push_back(nums[i]);
            findSubsets(nums, i+1, res);
            res.pop_back();
        }
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        findSubsets(nums, 0, {});
        return result;
    }
};
