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

    ListNode* merge(ListNode* first, ListNode* second) {
        
        ListNode* dummy = new ListNode(-1);
        ListNode* temp = dummy;

        while (first != NULL && second != NULL) {
            
            if (first->val < second->val) {
                temp->next = first;
                first = first->next;
            }
            else {
                temp->next = second;
                second = second->next;
            }

            temp = temp->next;
        }

        if (first != NULL) {
            temp->next = first;
        }

        if (second != NULL) {
            temp->next = second;
        }

        return dummy->next;
    }

    ListNode* sortList(ListNode* head) {
        
        if (head == NULL || head->next == NULL) {
            return head;
        }

        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* prev = NULL;

        while (fast != NULL && fast->next != NULL) {
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }

        prev->next = NULL;

        ListNode* first = sortList(head);
        ListNode* second = sortList(slow);

        return merge(first, second);
    }
};