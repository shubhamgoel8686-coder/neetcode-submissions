class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int size = nums.size();
        vector<int> dp(size, 1);
        int result = INT_MIN;

        for(int i=0; i<size; i++) {
            for(int j=i-1; j>=0; j--) {
                if(nums[j] < nums[i]) {
                    dp[i] = max(dp[i], 1 + dp[j]);
                }
            }

            result = max(result, dp[i]);
        }

        return result;
    }
};
