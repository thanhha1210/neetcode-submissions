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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* dummy = new ListNode(0);
        ListNode* cur = dummy;
        int sum = 0, car = 0;
        while (l1 && l2) {
            sum = l1->val + l2->val + car;
            car = sum / 10;
            ListNode* node = new ListNode(sum % 10);
            cur->next = node;
            cur = cur->next;
            l1 = l1->next;
            l2 = l2->next;
        }    
        while (l1) {
            sum = l1->val + car;
            car = sum / 10;
            ListNode* node = new ListNode(sum % 10);
            cur->next = node;
            cur = cur->next;
            l1 = l1->next;
        }
        while (l2) {
            sum = l2->val + car;
            car = sum / 10;
            ListNode* node = new ListNode(sum % 10);
            cur->next = node;
            cur = cur->next;
            l2 = l2->next;
        }
        if (car != 0) {
            ListNode* node = new ListNode(car);
            cur->next = node;
        }
        return dummy->next;
    }
};
