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
        ListNode* t = head;
        ListNode* temp = head;
        int c = 0;
        while(temp!=nullptr){
            c++;
            temp = temp->next;
        }
        if (c==1 && n==1){
            
            return head->next;
        }

        if (c==n){
            
            return head->next;
        }

        int k = c-n;
        for (int i =0 ;i<k-1;i++){
            t = t->next;

        }
        t->next = t->next->next;
        return head;

    }
};