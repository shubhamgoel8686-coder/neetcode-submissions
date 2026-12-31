class Solution {
public:
    vector<int> parent;
    vector<int> rank;

    int find(int a) {
        if(parent[a] == a)
            return parent[a];

        parent[a] = find(parent[a]);
        return parent[a];
    }

    bool merge(int a, int b) {
        int parent_a = find(a);
        int parent_b = find(b);

        if(parent_a == parent_b)
            return false;

        if(rank[parent_a] == rank[parent_b]) {
            rank[a]++;
            parent[parent_b] = parent_a;
        } else if(rank[parent_a] > rank[parent_b]) {
            parent[parent_b] = parent_a;
        } else {
            parent[parent_a] = parent_b;
        }

        return true;
    }

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();

        parent.resize(n+1);
        rank.resize(n+1, 0);

        for(int i=0; i<=n; i++) {
            parent[i] = i;
        }

        for(auto edge: edges) {
            if(!merge(edge[0], edge[1])) {
                return edge;
            }
        }

        return {};
    }
};
