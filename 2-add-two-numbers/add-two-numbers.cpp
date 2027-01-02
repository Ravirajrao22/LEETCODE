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
        ListNode* re =new ListNode(-1);
        ListNode* ans=re;

        ListNode* temp =l1;
        ListNode* temp2 =l2;
        int carry=0;

        while(temp!=NULL && temp2!=NULL){
            int summ = temp->val+temp2->val+carry;
            if(summ<10){
                ans->next = new ListNode(summ);
                ans=ans->next;

                carry=0;
            }
            else{
                carry=summ/10;
                ans->next=new ListNode(summ%10);
                ans=ans->next;

            }
            temp=temp->next;
            temp2=temp2->next;

        }
        while(temp!=NULL){
            int v= temp->val+carry;
            if(v>=10){
                carry =v/10;
                ans->next = new ListNode(v%10);
                ans=ans->next;
            }
            else{
                ans->next=new ListNode(v);
                ans=ans->next;

                carry=0;
            }
            temp=temp->next;

        }
        while(temp2!=NULL){
            int v= temp2->val+carry;
            if(v>=10){
                carry =v/10;
                ans->next = new ListNode(v%10);
                ans=ans->next;
            }
            else{
                ans->next=new ListNode(v);
                ans=ans->next;
                carry=0;
            }
            temp2=temp2->next;

        }
        if(carry>0){
            ans->next=new ListNode(carry);
            ans=ans->next;
        }
        return re->next;;
        
    }
};