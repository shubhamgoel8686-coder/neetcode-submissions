class Solution {
public:
    vector<int> parent;
    vector<int> rank;
    int components = 0;

    int find(int a) {
        if(parent[a] == a)
            return a;

        parent[a] = find(parent[a]);
        return parent[a];
    }

    void merge(int a, int b) {
        int parent_a = find(a);
        int parent_b = find(b);

        if(parent_a == parent_b)
            return;

        if(rank[parent_a] >= rank[parent_b]) {
            parent[parent_b] = parent_a;
            rank[parent_a]++;
        } else {
            parent[parent_a] = parent_b;
            rank[parent_b]++;
        }

        components--;
    }


    int countComponents(int n, vector<vector<int>>& edges) {
        parent.resize(n);
        rank.resize(n, 0);
        components = n;

        for(int i=0; i<n; i++)
            parent[i] = i;

        for(auto edge: edges) {
            merge(edge[0], edge[1]);
        }

        return components;
    }
};
