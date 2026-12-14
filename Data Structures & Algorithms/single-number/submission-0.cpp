class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int missingNumber = nums[0];

        for(int i=1; i<nums.size(); i++) {
            missingNumber^=nums[i];
        }

        return missingNumber;
    }
};
