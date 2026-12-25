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
    ListNode* mergeKLists(vector<ListNode*>& lists) {

        int n=lists.size();
        if(n==0) return nullptr;
        priority_queue<pair<int,ListNode*>, vector<pair<int,ListNode*>>,greater<pair<int,ListNode*>>> pq;
        for(int i=0;i<n;i++){
            if(lists[i]!=nullptr){
                pq.push({lists[i]->val,lists[i]});

            }
        }
        ListNode* dummy=new ListNode(-1);
        ListNode* ans=dummy;
        while(!pq.empty()){
            dummy->next=pq.top().second;
            pq.pop();
            if(dummy->next->next!=nullptr){
                pq.push({dummy->next->next->val,dummy->next->next});
            }
            dummy=dummy->next;
        }
        return ans->next;
    

        
    }
};
