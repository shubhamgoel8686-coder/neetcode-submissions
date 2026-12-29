class Solution {
public:
    int rob(vector<int>& nums) {
        int size = nums.size();
        vector<int> dp(size + 1);
        vector<int> dp1(size + 1);
        dp[0] = 0;
        dp[1] = nums[0];
        dp1[0] = 0;
        dp1[1] = 0;

        for(int i=1; i<size; i++) {
            if(i == size - 1) {
                if(i-2 == 0) {
                    dp[i+1] = max(nums[i], dp[i]);
                } else {
                    dp[i+1] = max(nums[i] + dp1[i-1], dp[i]);
                }
            } else {
                dp[i+1] = max(nums[i] + dp[i-1], dp[i]);
                dp1[i+1] = max(nums[i] + dp1[i-1], dp1[i]);
            }
        }

        return dp[size];
    }
};
