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
            // cout << "i + " << i << " " <<nums[i] << " "<<endl;
            // hash.insert(nums[i]);
            for(int j=i+1; j<nums.size(); j++) {
                // cout << "j + " << j << " " <<nums[j] << " "<<endl;
                int rem = 0 - (nums[i] + nums[j]);

                //  cout << "rem + " << rem << " "<<endl;

                if(rem < nums[j]) {

                } else if(rem == nums[j]) {
                    if(j < nums.size() - 1 && nums[j] == nums[j+1]) {
                        result.push_back({nums[i], nums[j], rem});
                    }
                } else if(hash.contains(rem) > 0) {
                    result.push_back({nums[i], nums[j], rem});
                }

                // hash.erase(nums[i]);

                while(j < nums.size() - 1 && nums[j] == nums[j+1]) {
                    j++;
                }
            }

            // hash.erase(nums[i]);
            while(i < nums.size() - 1 && nums[i] == nums[i+1]) {
                i++;
            }
        }

        return result;
    }
};
