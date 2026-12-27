class PrefixTree {
public:
    struct TrieNode {
        vector<TrieNode*> children;
        bool isEnd;

        TrieNode(): isEnd(false), children(26, nullptr) {};
    };

    TrieNode* root;

    PrefixTree() {
        root = new TrieNode();
    }
    
    void insert(string word) {
        TrieNode* node = root;

        for(char ch: word) {
            if(node->children[ch - 'a'] == nullptr) {
                node->children[ch - 'a'] = new TrieNode();
            }

            node = node->children[ch - 'a'];
        }

        node->isEnd = true;
    }
    
    bool search(string word) {
        TrieNode* node = root;

        for(char ch: word) {
            if(node->children[ch - 'a'] == nullptr)
                return false;

            node = node->children[ch - 'a'];
        }

        return node->isEnd;
    }
    
    bool startsWith(string prefix) {
        TrieNode* node = root;

        for(char ch: prefix) {
            if(node->children[ch - 'a'] == nullptr)
                return false;

            node = node->children[ch - 'a'];
        }

        return true;
    }
};
