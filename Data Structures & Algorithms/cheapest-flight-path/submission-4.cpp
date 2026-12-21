class Solution {
public:

    int result = INT_MAX;
    vector<bool> visited;

    void dfs(vector<vector<pair<int, int>> > adjList, int src, int dst, int stops, int k, int cost) {
        // cout << src << " " << dst << " " << stops << " " << k << " " << cost << endl;
        if(stops > k + 1)
            return;

        if(cost > result)
            return;

        if(src == dst) {
            result = min(result, cost);
            return;
        }

        visited[src] = true;

        for(int i=0; i<adjList[src].size(); i++) {
            if(!visited[adjList[src][i].first]) {
            dfs(adjList, adjList[src][i].first, dst, stops+1, k, cost + adjList[src][i].second);
            }
        }

        visited[src] = false;

        return;
    }

    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int, int>> > adjList(n);
        visited.resize(n, false);

        for(int i=0; i<flights.size(); i++) {
            adjList[flights[i][0]].push_back({flights[i][1], flights[i][2]});
        }

        // for(int i=0; i<adjList.size(); i++) {
        //     cout << i << ": ";

        //     for(int j=0; j<adjList[i].size(); j++) {
        //         cout << adjList[i][j].first << "," << adjList[i][j].second << " & ";
        //     }

        //     cout << endl;
        // }

        dfs(adjList, src, dst, 0, k, 0);

        if(result == INT_MAX)
            return -1;

        return result;
    }
};
