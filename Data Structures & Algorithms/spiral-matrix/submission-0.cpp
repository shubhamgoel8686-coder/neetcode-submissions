class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> result;
        int n = matrix.size();
        int m = matrix[0].size();
        int index = 0;
        int mx = min(n,m)/2 + min(n,m)%2;

        while(index < mx) {
            int row = index;
            int col = index;

            // cout << "Row" << row << " Col " << col<<endl;

            for(int i=col; i<m-col; i++) {
                // cout << row << " " << i << endl;
                result.push_back(matrix[row][i]);
            }

            // cout << "Hey" << endl;

            for(int i=row+1; i<n-row; i++) {
                // cout << i << " " << m-col-1 << endl;
                result.push_back(matrix[i][m-col-1]);
            }

            for(int i=m-col-2; i>=col && n-row-1 > row; i--) {
                // cout << n-row-1 << " " << i << endl;
                result.push_back(matrix[n-row-1][i]);
            }

            //   cout << "Hey" << endl;

            for(int i=n-row-2; i>row && col < m-col-1; i--) {
                // cout << i << " " << col << endl;
                result.push_back(matrix[i][col]);
            }

            index++;
        }

        return result;
    }
};
