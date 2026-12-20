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
        ListNode* result=new ListNode(-1);
        ListNode* ret=result;
        ListNode* temp1=l1;
        ListNode* temp2=l2;
        int carry=0;
        while(temp1!=nullptr&&temp2!=nullptr){
            int sum=0;
            sum=temp1->val+temp2->val+carry;
            if(sum>=10){
                carry=sum/10;
                result->next=new ListNode(sum%10);
            }
            else{
                carry=0;
                result->next=new ListNode(sum);
            }
            result=result->next;
            temp1=temp1->next;
            temp2=temp2->next;
        }
        while(temp1!=nullptr){
            int res=temp1->val+carry;
            if(res>9){
                result->next=new ListNode(res%10);
                carry=res/10;
            }
            else{
                result->next=new ListNode(res);
                carry=0;
            }
            temp1=temp1->next;
            result=result->next;
        }
         while(temp2!=nullptr){
            int res=temp2->val+carry;
            if(res>9){
                result->next=new ListNode(res%10);
                carry=res/10;
            }
            else{
                result->next=new ListNode(res);
                carry=0;
            }
            temp2=temp2->next;
            result=result->next;
        }
        if(carry!=0){
            result->next=new ListNode(carry);
        }
        return ret->next;

        
    }
};
