class LRUCache {
public:
    class Node {
    public:
        int key;
        int value;
        Node* next;
        Node* prev;
        Node(int key, int value) {
            this->key = key;
            this->value = value;
            next = nullptr;
            prev = nullptr;
        }
    };
    int capacity;
    Node* head;
    Node* tail;
    unordered_map<int, Node*> map;
    LRUCache(int capacity) {
        this -> capacity = capacity;
        head = new Node(-1, -1);
        tail = new Node(-1, -1);
        head -> next = tail;
        tail -> prev = head;
    }
    void deleteNode(Node* node){
        node -> prev -> next = node -> next;
        node -> next -> prev = node -> prev;
        // delete(node);
    }
    void insert(Node* node){
        node -> next = head -> next;
        head -> next = node;
        node -> prev = head;
        node -> next -> prev = node;
    }
    int get(int key) {
        if(map.find(key) == map.end()) return -1;
        Node* node = map[key];
        deleteNode(node);
        insert(node);
        return node -> value;
    }

    void put(int key, int value) {
        if(map.find(key) != map.end()){
            Node* node = map[key];
            node -> value = value;
            deleteNode(node);
            insert(node);
            return;
        }
        if(map.size() == capacity){
            Node* lru = tail -> prev;
            map.erase(lru -> key);
            deleteNode(lru);
            delete(lru);
        }
        Node* node = new Node(key, value);
        map[key] = node;
        insert(node);
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */