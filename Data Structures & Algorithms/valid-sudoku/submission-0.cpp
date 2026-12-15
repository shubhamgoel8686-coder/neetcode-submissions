class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0; i<9; i++) {
            unordered_set<int> row;
            unordered_set<int> column;

            for(int j=0; j<9; j++) {
                if(row.contains(board[i][j]) || column.contains(board[j][i])) {
                    // cout << "i " << i << " j " << j <<endl;
                    return false;
                }

                if(board[i][j] != '.')
                    row.insert(board[i][j]);

                if(board[j][i] != '.')
                    column.insert(board[j][i]);

                if(i%3 == 0 && j%3 == 0) {
                    unordered_set<int> cross;

                    for(int k=0; k<3; k++) {
                        for(int l=0; l<3; l++) {
                            if(cross.contains(board[i+k][j+l])) {
                                // cout << "i " << i << " j " << j << " k " << k << " l "<<l<<endl;
                                return false;
                            }

                            if(board[i+k][j+l] != '.')
                                cross.insert(board[i+k][j+l]);
                        }
                    }
                }
            }
        }

        return true;
    }
};
