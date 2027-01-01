class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int steps = n/2 + n%2;
        int i = 0;

        for(int l=0; l<n; l++) {
            for(int p=0; p<n; p++) {
                cout << matrix[l][p] << " ";
            }
            cout << endl;
        }

        cout << endl;

        while(steps--) {
            int size = n - i;
            int ele = n - 2*i - 1;

            for(int k=0; k<ele; k++) {
                cout << i << " " << i+k << " " << i + k << " " << size - 1<<endl;
                cout << matrix[i][i+k] << " " << matrix[i + k][size - 1]<<endl;
                swap(matrix[i][i+k], matrix[i + k][size - 1]);

                cout << i << " " << i+k << " " << size - 1 << " " << size - k - 1<<endl;
                cout << matrix[i][i+k] << " " << matrix[size - 1][size - k - 1]<<endl;;
                swap(matrix[i][i+k], matrix[size - 1][size - k - 1]);

                cout << i << " " << i+k << " " << size - k - 1 << " " << i<<endl;
                cout << matrix[i][i+k] << " " << matrix[size - k - 1][i]<<endl;
                swap(matrix[i][i+k], matrix[size - k - 1][i]);

                cout << endl;
            }

            cout << endl;

            for(int l=0; l<n; l++) {
                for(int p=0; p<n; p++) {
                    cout << matrix[l][p] << " ";
                }

                cout << endl;
            }

            cout << endl;

            i++;
        }
    }
};
