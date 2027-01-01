class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        queue<pair<int, int> > q;
        vector<pair<int,int> > directions = {{1,0}, {-1,0}, {0,1}, {0,-1}};
        int steps = 0;
        int n = grid.size();
        int m = grid[0].size();

        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                if(grid[i][j] == 0) {
                    q.push({i,j});
                }
            }
        }

        while(!q.empty()) {
            int c = q.size();
            steps++;

            while(c--) {
                pair<int,int> front = q.front();
                q.pop();

                for(auto direction: directions) {
                    int x = front.first + direction.first;
                    int y = front.second + direction.second;

                    if(x>=0 & x<n && y>=0 && y<m && grid[x][y] == INT_MAX) {
                        grid[x][y] = steps;
                        q.push({x, y});
                    }
                }
            }
        }
    }
};
