class Solution {
public:
    vector<pair<int,int> > directions = {{1,0}, {-1,0}, {0, 1}, {0, -1}};

    bool dfs(int i, int j, int index, vector<vector<char>>& board, vector<vector<bool>> visited, string& word, int n, int m) {
        if(i < 0 || i > n || j < 0 || j> m)
            return false;

        if(index == word.size())
            return true;

        visited[i][j] = true;
        bool res = false;

        for(auto direction: directions) {
            int x = i + direction.first;
            int y = j + direction.second;

            if(x >= 0 & x < n && y>=0 && y < m && !visited[x][y] && board[x][y] == word[index]) {
                res |= dfs(x, y, index + 1, board, visited, word, n, m);
            }
        }

        visited[i][j] = false;
        return res;
    }

    bool exist(vector<vector<char>>& board, string word) {
        int n = board.size();
        int m = board[0].size();
        vector<vector<bool>> visited(n, vector<bool>(m, false));

        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                if(board[i][j] == word[0] && dfs(i, j, 1, board, visited, word, n, m)) {
                    return true;
                }
            }
        }

        return false;
    }
};
