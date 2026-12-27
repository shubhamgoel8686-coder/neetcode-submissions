class Solution {
public:
    vector<int> parent;
    vector<int> rank;

    void unionElements(int a, int b) {
        if(rank[a] > rank[b])
            parent[b] = a;
        else if(rank[b] < rank[a])
            parent[a] = b;
        else {
            parent[a] = b;
            rank[b]++;
        }
    }

    int find(int a) {
        if(parent[a] == a) return a;

        parent[a] = find(parent[a]);
        return parent[a];
    }

    bool validTree(int n, vector<vector<int>>& edges) {
        parent.resize(n, 0);
        rank.resize(n, 0);

        for(int i=0; i<n; i++) {
            parent[i] = i;
        }

        for(int i=0; i<edges.size(); i++) {
            int a = find(edges[i][0]);
            int b = find(edges[i][1]);

            if(a == b) {
                return false;
            }

            unionElements(a, b);
        }

        int a = find(0);

        for(int i=0; i<n; i++) {
            if(find(i) != a)
                return false;
        }

        return true;
    }
};
