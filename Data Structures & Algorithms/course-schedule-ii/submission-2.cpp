class Solution {
public:
    vector<int> indegree;
    vector<vector<int> > adjList;
    vector<int> result;

    void dfs(int node) {
        result.push_back(node);
        indegree[node]--;

        for(int i=0; i<adjList[node].size(); i++) {
            indegree[adjList[node][i]]--;

            if(indegree[adjList[node][i]] == 0) {
                dfs(adjList[node][i]);
            }
        }
    }

    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        indegree.resize(numCourses, 0);
        adjList.resize(numCourses);

        for(int i=0; i<prerequisites.size(); i++) {
            indegree[prerequisites[i][0]]++;
            adjList[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }

        for(int i=0; i<numCourses; i++) {
            if(indegree[i] == 0) {
                dfs(i);
            }
        }

        if(result.size() < numCourses) return {};
        return result;
    }
};
