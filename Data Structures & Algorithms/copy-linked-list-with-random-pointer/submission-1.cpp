/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if (head == nullptr) return nullptr;
        unordered_map<Node*, Node*> m;
        Node* cur = head, *new_cur;
        while (cur) {
            m[cur] = new Node(cur->val);
            cur = cur->next;
        }
        cur = head;
        new_cur = m[head];
        while (cur) {
            new_cur->random = m[cur->random];
            new_cur->next = m[cur->next];
            cur = cur->next;
            new_cur = m[cur];
        }
        return m[head];
    }
};
