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
        ListNode* temp=head;
        ListNode* slow=head;
        ListNode* fast=head;
        ListNode* prev=nullptr;
        if(head->next==nullptr) return;
        while(fast!=nullptr&&fast->next!=nullptr){
            prev=slow;
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode* l=head;
        ListNode* pending=slow;
        prev->next=nullptr;
        ListNode* right=nullptr;
        while(pending!=nullptr){
            ListNode* cur=pending->next;
            pending->next=right;
            right=pending;
            pending=cur;
        }
        while(l!=nullptr&&right!=nullptr){
            ListNode* cur1=l->next;
            ListNode* cur2=right->next;
            l->next=right;
            if(cur1==nullptr){
                break;
            }
            right->next=cur1;
            l=cur1;
            right=cur2;
        }
        
    }
};
