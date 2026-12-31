class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        unordered_map<int, int> mp;
        vector<vector<int> > result = {{}};

        for(int i=0; i<nums.size(); i++) {
            mp[nums[i]]++;
        }

        for(int i=0; i<nums.size(); i++) {
            if(mp[nums[i]] == 0)
                continue;

            int size = result.size();

            for(int j=0; j<size; j++) {
                vector<int> subset = result[j];

                for(int k=0; k<mp[nums[i]]; k++) {
                    subset.push_back(nums[i]);
                    result.push_back(subset);
                }
            }

            mp[nums[i]] = 0;
        }

        return result;
    }
};
