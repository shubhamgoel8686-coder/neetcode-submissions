class Solution {
public:
    int quickSort(vector<int>& nums, int left, int right) {
        if(left > right)
            return -1;

        int pivot = right;
        int temp = left;
        int i = left;

        for(; i<right; i++) {
            if(nums[i] < nums[pivot]) {
                swap(nums[temp], nums[i]);
                temp++;
            }
        }

        swap(nums[temp], nums[i]);
        return temp;
    }

    int findKthLargest(vector<int>& nums, int k) {
        int resultIndex = nums.size() - k;
        int left = 0;
        int right = nums.size()-1;

        while(left <= right) {
            int index = quickSort(nums, left, right);

            if(index == resultIndex)
                return nums[index];
            else if(index < resultIndex) {
                left = index + 1;
            } else { 
                right = index - 1;
            }
        }

        return 0;
    }
};
