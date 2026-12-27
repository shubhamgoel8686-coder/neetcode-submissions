class Solution {
public:
    int jump(vector<int>& nums) {
        int result = 1;
        int size = nums.size();
        int maxReach = nums[0];
        int count = nums[0];

        if(size == 1)
            return 0;

        for(int i=1; i<size; i++) {
            maxReach = max(maxReach, i + nums[i]);
            count--;

            if(count == 0 && i < size - 1) {
                result++;
                count = maxReach - i;
            }
        }

        return result;
    }
};
