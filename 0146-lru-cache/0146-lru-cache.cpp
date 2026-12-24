class LRUCache {
public:
    class Node {
    public:
        int key, value;
        Node* prev;
        Node* next;
        Node(int k, int v) {
            key = k;
            value = v;
            prev = next = nullptr;
        }
    };
    int cap;
    unordered_map<int, Node*> mp;
    Node* head = new Node(-1, -1);
    Node* tail = new Node(-1, -1);
    LRUCache(int capacity) {
        cap = capacity;
        head->next = tail;
        tail->prev = head;
    }
    void removeNode(Node* node) {
        Node* p = node->prev;
        Node* n = node->next;
        p->next = n;
        n->prev = p;
    }
    void insertNode(Node* node) {
        Node* p = tail->prev;
        p->next = node;
        node->prev = p;
        node->next = tail;
        tail->prev = node;
    }
    int get(int key) {
        if(mp.find(key) == mp.end()) {
            return -1;
        }
        Node* node = mp[key];
        removeNode(node);
        insertNode(node);
        return node->value;
    }
    void put(int key, int value) {
        if(mp.find(key) != mp.end()) {
            Node* node = mp[key];
            node->value = value;
            removeNode(node);
            insertNode(node);
        }
        else {
            if(mp.size() == cap) {
                Node* lru = head->next;
                mp.erase(lru->key);
                removeNode(lru);
                delete lru;
            }
            Node* node = new Node(key, value);
            mp[key] = node;
            insertNode(node);
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */