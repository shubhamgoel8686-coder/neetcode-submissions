class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int> > directions = { {1,0}, {-1,0}, {0,1}, {0, -1}};
        int result = 0;

        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                if(grid[i][j] == 1) {
                    queue<pair<int, int> > q;
                    q.push(make_pair(i, j));
                    grid[i][j] = 0;
                    int res = 1;

                    while(!q.empty()) {
                        int c = q.size();

                        while(c--) {
                            pair<int, int> front = q.front();
                            q.pop();
                            int x = front.first;
                            int y = front.second;

                            for(auto direction: directions) {
                                if(x+direction[0] >=0 && x+direction[0] < n && y+direction[1] >= 0 && y+direction[1] < m && grid[x+direction[0]][y+direction[1]] == 1) {
                                    grid[x+direction[0]][y+direction[1]] = 0;    
                                    q.push({x+direction[0], y+direction[1]});
                                    res++;
                                }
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
