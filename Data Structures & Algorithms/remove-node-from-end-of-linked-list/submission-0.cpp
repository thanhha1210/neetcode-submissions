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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if (head == nullptr) return head;

        int cnt = 0;
        ListNode* cur = head;

        while (cur) {
            cur = cur-> next;
            cnt++;
        }
        cur = head;
        cnt = cnt - n;
        if (cnt == 0) return head->next;
        while (cnt > 1) {
            cnt--;
            cur = cur->next;
        }
        cur->next=cur->next->next;
        return head;

    }
};
