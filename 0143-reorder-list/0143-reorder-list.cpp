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
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast != NULL && fast->next != NULL){
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* tHead = slow->next;
        ListNode* prev = NULL;
        ListNode* next = NULL;

        slow->next = NULL;

        while(tHead != NULL){
            next = tHead->next;
            tHead->next = prev;
            prev = tHead;
            tHead = next;
        }

        ListNode* h1 = head;
        ListNode* h2 = prev;

        while(h2 != NULL){
            ListNode* next1 = h1->next;
            ListNode* next2 = h2->next;

            h1->next = h2;
            h2->next = next1;

            h1 = next1;
            h2 = next2;
        }
    }
};