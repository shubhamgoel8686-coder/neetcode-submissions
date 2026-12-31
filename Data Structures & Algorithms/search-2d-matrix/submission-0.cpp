class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size();
        int m = matrix[0].size();

        int left = 0, right = n - 1, mid, index = -1;

        while(left <= right) {
            int mid = left + (right - left) / 2;

            if(matrix[mid][0] <= target && matrix[mid][m-1] >= target) {
                index = mid;
                break;
            }

            if(matrix[mid][0] < target)
                left = mid + 1;
            else
                right = mid -1;
        }

        if(index == -1) return false;

        left = 0;
        right = m -1;

        while(left <= right) {
            int mid = left + (right - left) / 2;

            if(matrix[index][mid] == target)
                return true;
            else if(matrix[index][mid] > target)
                right = mid -1;
            else
                left = mid + 1;
        }

        return false;
    }
};
