class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int count = 0;
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int> > directions = {{1,0}, {-1,0}, {0,1}, {0,-1}};

        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                if(grid[i][j] == '1') {
                    queue<pair<int,int> > q;
                    count++;
                    q.push({i,j});
                    grid[i][j] = '0';

                    while(!q.empty()) {
                        int c=q.size();
                        while(c--) {
                            pair<int, int> front = q.front();
                            q.pop();

                            for(auto direction: directions) {
                                int x = front.first + direction[0];
                                int y = front.second + direction[1];

                                if(x>=0 && x<n && y>=0 && y<m && grid[x][y] == '1') {
                                    grid[x][y] = '0';
                                    q.push({x,y});
                                }
                            }
                        }
                    }
                }
            }
        }

        return count;
    }
};
