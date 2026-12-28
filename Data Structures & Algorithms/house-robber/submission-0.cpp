class Solution {
public:
    int rob(vector<int>& nums) {
        int temp1 = 0;
        int temp2 = nums[0];

        for(int i=1; i<nums.size(); i++) {
            int temp3;
            temp3 = max(nums[i] + temp1, temp2);
            temp1 = temp2;
            temp2 = temp3;
        }

        return temp2;
    }
};
