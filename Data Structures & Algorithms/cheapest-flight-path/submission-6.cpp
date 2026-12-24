class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        queue<vector<int> > q;
        vector<vector<pair<int, int>> > adjList(n);
        vector<int> prices(n, INT_MAX);

        for(int i=0; i<flights.size(); i++) {
            adjList[flights[i][0]].push_back({flights[i][1], flights[i][2]});
        }

        q.push({0, src});
        prices[src] = 0;
        int stops = 0;

        while(!q.empty()) {
            int c = q.size();
            stops++;

            while(c--) {
                vector<int> front = q.front();
                int cost = front[0];
                int src = front[1];
                q.pop();

                for(int i=0; i<adjList[src].size(); i++) {
                    int node = adjList[src][i].first;
                    int weight = adjList[src][i].second;
                    int sum = cost + weight;

                    if(prices[node] > sum) {
                        prices[node] = sum;
                        q.push({sum, node});
                    }
                }
            }

            if(stops > k) {
                break;
            }
        }

        return prices[dst] == INT_MAX ? -1 : prices[dst];
    }
};
