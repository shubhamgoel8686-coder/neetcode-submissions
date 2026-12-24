class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> indegree(numCourses, 0);
        vector<vector<int> > adjList(numCourses);
        vector<int> result;
        queue<int> q;

        for(int i=0; i<prerequisites.size(); i++) {
            indegree[prerequisites[i][0]]++;
            adjList[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }

        for(int i=0; i<numCourses; i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }

        while(!q.empty()) {
            int front = q.front();
            result.push_back(front);
            q.pop();

            for(int i=0; i<adjList[front].size(); i++) {
                indegree[adjList[front][i]]--;

                if(indegree[adjList[front][i]] == 0) {
                    q.push(adjList[front][i]);
                }
            }
        }

        for(int i=0; i<numCourses; i++) {
            if(indegree[i] != 0) {
                return {};
            }
        }

        return result;
    }
};
