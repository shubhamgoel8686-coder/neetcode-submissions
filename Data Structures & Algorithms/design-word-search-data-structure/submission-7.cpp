class WordDictionary {
public:
    struct TrieNode {
        bool isEnd;
        vector<TrieNode*> children;

        TrieNode() : isEnd(false), children(26, nullptr) {}
    };

    TrieNode* root;

    WordDictionary() {
        root = new TrieNode();
    }

    void addWord(string word) {
        TrieNode* node = root;

        for(int i=0; i<word.size(); i++) {
            if(node->children[word[i] - 'a'] == nullptr) {
                node->children[word[i] - 'a'] = new TrieNode();
            }

            node = node->children[word[i] - 'a'];
        }

        node->isEnd = true;
    }

    bool searchInTrie(TrieNode* root, string& word, int index) {
        if(index == word.size()) {
            return root->isEnd;
        }

        char ch = word[index];

        if(ch == '.') {
            for(auto child: root->children) {
                if(child != nullptr && searchInTrie(child, word, index + 1)) {
                    return true;
                }
            }

            return false;
        } 
        
        TrieNode* node = root->children[ch - 'a'];
        return node != nullptr && searchInTrie(node, word, index + 1);
    }
    
    bool search(string word) {
        return searchInTrie(root, word, 0);
    }
};
