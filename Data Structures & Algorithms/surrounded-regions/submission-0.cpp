class Solution {
public:
    void bfs(vector<vector<char>>& board, vector<vector<bool>>& visited, int x, int y) {
        queue<pair<int,int> > q;
        visited[x][y] = true;
        q.push({x, y});
        vector<pair<int, int> > directions = {{1,0}, {-1,0}, {0,1}, {0,-1}};
        int n = board.size();
        int m = board[0].size();

        while(!q.empty()) {
            int c = q.size();

            while(c--) {
                pair<int,int> front = q.front();
                q.pop();

                for(auto direction: directions) {
                    int i = front.first + direction.first;
                    int j = front.second + direction.second;

                    if(i>=0 && i<n && j>=0 && j<m && board[i][j] == 'O' && !visited[i][j]) {
                        visited[i][j] = true;
                        q.push({i,j});
                    }
                }
            }
        }
    }

    void solve(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();

        vector<vector<bool> > visited(n, vector<bool>(m, false));

        for(int i=0; i<n; i++) {
            if(!visited[i][0] && board[i][0] == 'O') {
                bfs(board, visited, i, 0);
            }

            if(!visited[i][m-1] && board[i][m-1] == 'O') {
                bfs(board, visited, i, m-1);
            }
        }

        for(int i=0; i<m; i++) {
            if(!visited[0][i] && board[0][i] == 'O') {
                bfs(board, visited, 0, i);
            }

            if(!visited[n-1][i] && board[n-1][i] == 'O') {
                bfs(board, visited, n-1, i);
            }
        }

        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                if(!visited[i][j] && board[i][j] == 'O') {
                    board[i][j] = 'X';
                }
            }
        }
    }
};
