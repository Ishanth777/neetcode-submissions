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
        ListNode* head = new ListNode(-1);
        ListNode* dummy = head;
        using tup = tuple<int,ListNode*>;
        priority_queue<tup,vector<tup>, greater<tup>>pq;
        for(ListNode* temp : lists){
            if(temp){
                pq.push({temp->val,temp->next});
            }
            
        }

        while(!pq.empty()){
            auto [val,node] = pq.top();
            pq.pop();
            dummy->next = new ListNode(val);
            dummy = dummy->next;
            if(node){
                pq.push({node->val,node->next});
            }
        }
        head = head->next;
        return head;
    }
};
