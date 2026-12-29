class Solution {
public:
    int rob(vector<int>& nums) {
        int size = nums.size();
        int temp1 = 0;
        int temp2 = nums[0];
        int temp3 = 0;
        int temp4 = 0;

        for(int i=1; i<size; i++) {
            int temp;
            if(i == size - 1) {
                if(i-2 == 0) {
                    return max(nums[i], temp2);
                } else {
                    return max(nums[i] + temp3, temp2);
                }
            } else {
                temp = max(nums[i] + temp1, temp2);
                temp1 = temp2;
                temp2 = temp;

                temp = max(nums[i] + temp3, temp4);
                temp3 = temp4;
                temp4 = temp;
            }
        }

        return temp2;
    }
};
