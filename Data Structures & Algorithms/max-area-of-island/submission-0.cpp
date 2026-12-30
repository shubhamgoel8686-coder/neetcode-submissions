class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int result = 0;

        vector<vector<bool> > visited(n, vector<bool>(m, false));

        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                if(!visited[i][j] && grid[i][j] == 1) {
                    queue<pair<int, int> > q;
                    q.push(make_pair(i, j));
                    visited[i][j] = 1;
                    int res = 1;

                    while(!q.empty()) {
                        int c = q.size();

                        while(c--) {
                            pair<int, int> front = q.front();
                            q.pop();
                            int x = front.first;
                            int y = front.second;

                            if(x+1 < n && grid[x+1][y] == 1 && !visited[x+1][y]) {
                                visited[x+1][y] = 1;
                                q.push({x+1, y});
                                res++;
                            }

                            if(x-1 >= 0 && grid[x-1][y] == 1 && !visited[x-1][y]) {
                                visited[x-1][y] = 1;
                                q.push({x-1, y});
                                res++;
                            }

                            if(y+1 < m && grid[x][y+1] == 1 && !visited[x][y+1]) {
                                visited[x][y+1] = 1;
                                q.push({x, y+1});
                                res++;
                            }

                            if(y-1 >=0 && grid[x][y-1] == 1 && !visited[x][y-1]) {
                                visited[x][y-1] = 1;
                                q.push({x, y-1});
                                res++;
                            }
                        }
                    }

                    result = max(result, res);
                }
            }
        }

        return result;
    }
};
