class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        unordered_set<int> hash;
        vector<vector<int> > result;
        sort(nums.begin(), nums.end());

        if(nums[0] > 0) return result;

        for(int i=0; i<nums.size(); i++) {
            hash.insert(nums[i]);
        }

        for(int i=0; i<nums.size(); i++) {
            for(int j=i+1; j<nums.size(); j++) {
                int rem = 0 - (nums[i] + nums[j]);

                if(rem < nums[j]) {
                    // Already handled
                } else if(rem == nums[j]) {
                    if(j < nums.size() - 1 && nums[j] == nums[j+1]) {
                        result.push_back({nums[i], nums[j], rem});
                    }
                } else if(hash.contains(rem) > 0) {
                    result.push_back({nums[i], nums[j], rem});
                }

                while(j < nums.size() - 1 && nums[j] == nums[j+1]) {
                    j++;
                }
            }

            while(i < nums.size() - 1 && nums[i] == nums[i+1]) {
                i++;
            }
        }

        return result;
    }
};
