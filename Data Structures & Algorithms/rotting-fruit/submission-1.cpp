class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int, int> > q;
        vector<pair<int,int> > directions = {{1,0}, {0,1}, {-1,0}, {0, -1}};
        int steps = 0;
        int countFresh = 0;
        int n = grid.size();
        int m = grid[0].size();

        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                if(grid[i][j] == 2) {
                    q.push({i, j});
                    grid[i][j] = 0;
                }

                if(grid[i][j] == 1)
                    countFresh++;
            }
        }

        if(countFresh == 0) return 0;

        while(!q.empty()) {
            steps++;
            int c = q.size();

            while(c--) {
                pair<int, int> front = q.front();
                q.pop();

                for(auto direction: directions) {
                    int x = front.first + direction.first;
                    int y = front.second + direction.second;

                    if(x>=0 && x<n && y>=0 && y<m && grid[x][y] == 1) {
                        grid[x][y] = 0;
                        countFresh--;
                        q.push({x,y});
                    }
                }
            }

            if(countFresh == 0)
                break;
        }

        return countFresh == 0 ? steps : -1;
    }
};
