/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    void reorderList(ListNode* head) {
        if (head == nullptr || head->next == nullptr) {
            return;
        }
        stack<ListNode*> st1;
        ListNode* cur = head;
        int n = 0;
        
        while (cur != nullptr) {
            st1.push(cur);
            cur = cur->next;
            n++;            
        }

        cur = head;
        for (int i = 0; i < n/2; i++) {
            ListNode* temp = st1.top();
            st1.pop();
            
            temp->next = cur->next;
            cur->next = temp;
            cur = temp->next;
        }
         cur->next = nullptr;
    }
};