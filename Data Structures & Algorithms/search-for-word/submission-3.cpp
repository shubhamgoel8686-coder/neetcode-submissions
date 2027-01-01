#include <cstring>

class Solution {
public:
    vector<pair<int,int> > directions = {{1,0}, {-1,0}, {0, 1}, {0, -1}};

    bool dfs(int i, int j, int index, vector<vector<char>>& board, string& word, int n, int m) {
        if(i < 0 || i >= n || j < 0 || j>= m || board[i][j] != word[index])
            return false;

        if(index == word.size() - 1)
            return true;

        char temp = board[i][j];
        board[i][j] = '#';

        for(auto direction: directions) {
            int x = i + direction.first;
            int y = j + direction.second;

            if(dfs(x, y, index + 1, board, word, n, m)) {
                board[i][j] = temp;
                return true;
            }
        }

        board[i][j] = temp;
        return false;
    }

    bool exist(vector<vector<char>>& board, string word) {
        int n = board.size();
        int m = board[0].size();

        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                if(dfs(i, j, 0, board, word, n, m)) {
                    return true;
                }
            }
        }

        return false;
    }
};
