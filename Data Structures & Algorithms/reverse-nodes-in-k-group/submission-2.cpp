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
    ListNode* rev(ListNode* head){
        ListNode* temp=head;
        ListNode* prev=nullptr;
        while(temp!=nullptr){
            ListNode* cur=temp->next;
            temp->next=prev;
            prev=temp;
            temp=cur;
        }
        return prev;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* temp=head;
        ListNode* dummy=new ListNode(-1);
        ListNode* prev=dummy;
        ListNode* nextnode=nullptr;
        ListNode* start=head;
        int i=0;
        while(temp!=nullptr){
            i++;
            if(i==k){
                nextnode=temp->next;
                temp->next=nullptr;
                ListNode* ret=rev(start);
                prev->next=ret;
                prev=start;
                i=0;
                start=nextnode;
                temp=nextnode;
            }
            else{
                temp=temp->next;
            }
        }
        if(i!=0){
            prev->next=start;
        }
        return dummy->next;
    }
};
