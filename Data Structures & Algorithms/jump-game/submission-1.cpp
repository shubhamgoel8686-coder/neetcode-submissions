class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxReach = INT_MIN;
        int n = nums.size();

        if(n == 1) return true;

        for(int i=0; i<n-1; i++) {
            maxReach = max(maxReach, i+nums[i]);
            if(maxReach <= i) return false;
        }

        return maxReach >=n-1 ? true : false;
    }
};
