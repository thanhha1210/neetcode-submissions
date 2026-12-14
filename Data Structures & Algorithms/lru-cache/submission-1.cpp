class LRUCache {
public:
    struct Node {
        int val = 0, key = 0;
        Node* next = nullptr;
        Node() {};
        Node(int key, int val) : key(key), val(val) {};
    };

    Node* head = nullptr;
    Node* last = nullptr;
    Node* dummy = new Node();
    int cnt = 0, cap = 0;

    LRUCache(int capacity) {
        cap = capacity;
    }
    
    int get(int key) {
        int res = -1;
        Node* cur = dummy;
        while (cur->next) {
            if (cur->next->key == key) {
                res = cur->next->val;
                last->next = cur->next;
                cur->next = cur->next->next;
                last = last->next;
                last->next = nullptr;
                if (cur == dummy) {
                    head = cur->next;
                }
                return res;
            }
            cur = cur->next;
        }
        return res;
    }
    
    void put(int key, int value) {
        Node* cur = dummy;
        Node* newNode = new Node(key, value);
        if (cnt == 0) {
            head = newNode;
            last = newNode;
            dummy->next = head;
            cnt++;
            return;
        }
        while (cur->next) {
            if (cur->next->key == key) {
                cur->next->val = value;
                last->next = cur->next;
                cur->next = cur->next->next;
                last = last->next;
                last->next = nullptr;
                if (cur == dummy) {
                    head = cur->next;
                }
                return;
            }
            cur = cur->next;
        }
        cur->next = newNode;
        last = newNode;
        cnt++;
        if (cnt > cap) {
            head = head->next;
            dummy->next = head;
        }
        return;
    }
};
