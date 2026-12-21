/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    unordered_map<Node*, Node*> mp;
    Node* cloneGraph(Node* node) {
        if(node == nullptr)
            return node;

        if(mp.contains(node)) {
            return mp[node];
        }

        Node* newNode = new Node(node->val);
        vector<Node*> neighbors = node->neighbors;
        mp[node] = newNode;

        for(int i=0; i<neighbors.size(); i++) {
            newNode->neighbors.push_back(cloneGraph(neighbors[i]));
        }

        return newNode;
    }
};
