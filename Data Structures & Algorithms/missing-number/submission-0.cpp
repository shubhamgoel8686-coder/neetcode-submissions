class Solution {
public:
    int missingNumber(vector<int>& nums) {
        nums.push_back(-1);

        for(int i=0; i<nums.size();) {
            if(nums[i] == i || nums[i] == -1) {
                i++;
                continue;
            }

            swap(nums[i], nums[nums[i]]);
        }

        for(int i=0; i<nums.size(); i++) {
            if(nums[i] == -1)
                return i;
        }

        return -1;
    }
};
