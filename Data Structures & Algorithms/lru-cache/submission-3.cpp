class LRUCache {
public:
    struct Node {
        int key;
        int val;

        Node* prev;
        Node* next;

        Node(int key, int val) {
            this->key = key;
            this->val = val;
            prev = nullptr;
            next = nullptr;
        }
    };

    unordered_map<int, Node*> mp;
    Node *head;
    Node *tail;
    int limit;

    LRUCache(int capacity) {
        limit = capacity;
        head = new Node(-1, -1);
        tail = new Node(-1, -1);
        head->next = tail;
        tail->prev = head;
    }

    Node* pushFront(Node* node) {
        if(node == nullptr)
            return node;

        node->next = head->next;
        node->prev = head;
        head->next->prev = node;
        head->next = node;
        return node;
    }

    void erase(Node* node) {
        if(node == nullptr)
            return;
        
        node->prev->next = node->next;
        node->next->prev = node->prev;
    }
    
    int get(int key) {
        if(mp.contains(key)) {
            Node* node = mp[key];
            erase(node);
            pushFront(node);
            return node->val;
        }

        return -1;
    }
    
    void put(int key, int value) {
        if(limit <= 0)
            return;

        if(mp.contains(key)) {
            Node* node = mp[key];
            erase(node);
            pushFront(node);
            node->val = value;
        } else {
            if(mp.size() >= limit) {
                Node* lru = tail->prev;
                mp.erase(lru->key);
                erase(lru);
                delete lru;
            }

            Node* node = new Node(key, value);    
            pushFront(node);
            mp[key] = node;
        }
    }
};
