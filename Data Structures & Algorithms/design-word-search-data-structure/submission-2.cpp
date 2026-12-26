struct TrieNode {
    bool isEnd;
    vector<TrieNode*> children;

    TrieNode() : isEnd(false), children(26, nullptr) {}
};

class WordDictionary {
public:
    TrieNode* root = new TrieNode();

    WordDictionary() {
        
    }
    
    void addWord(string word) {
        TrieNode* node = root;

        for(int i=0; i<word.size(); i++) {
            if(node->children[word[i] - 'a'] == nullptr) {
                node->children[word[i] - 'a'] = new TrieNode();
            }

            node = node->children[word[i] - 'a'];

            if(i == word.size() - 1) {
                node->isEnd = true;
            }
        }
    }

    bool searchInTrie(TrieNode* root, string word, int index) {
        if(root == nullptr) return false;
        if(index == word.size()) {
            return root->isEnd;
        }

        bool result = false;

        if(word[index] == '.') {
            for(int i=0; i<26; i++) {
                if(root->children[i] != nullptr)
                    result = result | searchInTrie(root->children[i], word, index + 1);
            }
        } else {
            if(root->children[word[index] - 'a'] != nullptr)
                result = result | searchInTrie(root->children[word[index] - 'a'], word, index + 1);
        }

        return result;
    }
    
    bool search(string word) {
        return searchInTrie(root, word, 0);
    }
};
