class Solution {
public:
    bool isCycle(int node, vector<vector<int>>& adjList, vector<bool>& visited, int parent) {

        visited[node] = true;

        for(int i=0; i<adjList[node].size(); i++) {
            int newNode = adjList[node][i];
    
            if(!visited[newNode]) {
                if(isCycle(newNode, adjList, visited, node))
                    return true;
            } else if(newNode != parent) {
                return true;
            }
        }

        return false;
    }

    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int> > adjList(n);
        vector<bool> visited(n, false);

        for(vector<int> edge: edges) {
            adjList[edge[0]].push_back(edge[1]);
            adjList[edge[1]].push_back(edge[0]);
        }

        bool result = isCycle(0, adjList, visited, -1);

        for(int i=0; i<n; i++) {
            if(!visited[i])
                return false;
        }

        return !result;
    }
};
