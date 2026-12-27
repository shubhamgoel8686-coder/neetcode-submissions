class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxReach = 0;
        int n = nums.size();

        for(int i=0; i<n-1; i++) {
            maxReach = max(maxReach, i+nums[i]);
            if(maxReach <= i) return false;
            if(maxReach >= n-1) return true;
        }

        return maxReach >=n-1 ? true : false;
    }
};
