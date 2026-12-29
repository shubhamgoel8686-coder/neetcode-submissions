class CountSquares {
public:
    int arr[1001][1001] = {0};
    CountSquares() {
        
    }

    void add(vector<int> point) {
        arr[point[0]][point[1]]++;
    }

    bool validPoint(int x, int y) {
        return x>=0 && y>=0 && x<=1000 && y<=1000 && arr[x][y] > 0;
    }

    int count(vector<int> point) {
        int result = 0;
        int x = point[0];
        int y = point[1];

        for(int i=1; i<=1000; i++) {
            if(validPoint(x+i, y) && validPoint(x, y+i) && validPoint(x+i, y+i)) {
                result+= arr[x+i][y] * arr[x][y+i] * arr[x+i][y+i];
            }

            if(validPoint(x+i, y) && validPoint(x, y-i) && validPoint(x+i, y-i)) {
                result+= arr[x+i][y] * arr[x][y-i] * arr[x+i][y-i];
            }

            if(validPoint(x-i, y) && validPoint(x, y+i) && validPoint(x-i, y+i)) {
                result+= arr[x-i][y] * arr[x][y+i] * arr[x-i][y+i];
            }

            if(validPoint(x-i, y) && validPoint(x, y-i) && validPoint(x-i, y-i)) {
                result+= arr[x-i][y] * arr[x][y-i] * arr[x-i][y-i];
            }
        }

        return result;
    }
};
