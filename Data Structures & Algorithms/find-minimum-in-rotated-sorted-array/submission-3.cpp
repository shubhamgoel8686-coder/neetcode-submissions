class Solution {
public:
    int findMin(vector<int> &nums) {
        int left = 0;
        int right = nums.size() - 1;
        int mid;
        int ans = INT_MAX;

        while(left <= right) {
            mid = left + (right - left) / 2;

            if(nums[mid] >= nums[0]) {
                left = mid + 1;
            } else {
                ans = min(ans, mid);
                right = mid - 1;
            }
        }

        return ans == INT_MAX ? nums[0] : nums[ans];
    }
};
