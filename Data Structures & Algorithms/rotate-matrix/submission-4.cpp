class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int steps = n/2 + n%2;
        int i = 0;

        while(steps--) {
            for(int k=0; k<n - 2*i - 1; k++) {
                swap(matrix[i][i+k], matrix[i + k][n - i - 1]);
                swap(matrix[i][i+k], matrix[n - i - 1][n - i - k - 1]);
                swap(matrix[i][i+k], matrix[n - i - k - 1][i]);
            }
            i++;
        }
    }
};
