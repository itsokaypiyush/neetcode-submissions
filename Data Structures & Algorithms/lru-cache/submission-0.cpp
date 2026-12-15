class Node {
public:
    int key;
    int value;
    Node* prev;
    Node* next;
    Node(int k,int v){
        key = k;
        value = v;
        prev = nullptr;
        next = nullptr;
    }
};
class LRUCache {
public:
    int cap;
    unordered_map<int,Node*> mp;
    Node* head;
    Node* tail;
    void removeNode(Node* node){
        node->prev->next = node->next;
        node->next->prev = node->prev;
    }
    void insertAfterHead(Node* node){
        node->next = head->next;
        node->prev = head;
        head->next->prev = node;
        head->next = node;
    }
    LRUCache(int capacity) {
        cap = capacity;
        head = new Node(-1,-1);
        tail = new Node(-1,-1);
        head->next = tail;
        tail->prev = head;
    }
    int get(int key) {
        if(mp.find(key) == mp.end())
            return -1;
        Node* node = mp[key];
        removeNode(node);
        insertAfterHead(node);
        return node->value;
    }
    void put(int key, int value) {
        if(mp.find(key) != mp.end()){
            Node* node = mp[key];
            node->value = value;
            removeNode(node);
            insertAfterHead(node);
            return;
        }
        if(mp.size() == cap){
            Node* lru = tail->prev;
            removeNode(lru);
            mp.erase(lru->key);
            delete lru;
        }
        Node* newNode = new Node(key,value);
        insertAfterHead(newNode);
        mp[key] = newNode;
    }
};
