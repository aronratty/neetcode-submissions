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
        auto cmp = [](const ListNode* a, const ListNode* b) {
            return a->val > b->val; 
        }; 
        
        priority_queue<ListNode*, vector<ListNode*>, decltype(cmp)> minheap(cmp); 
        
        ListNode dummy(0); 
        ListNode* tail = &dummy; 

        for(ListNode* curr : lists) {
            if(curr != nullptr) {
                minheap.push(curr); 
            }
        }

        while(!minheap.empty()) {
            auto top = minheap.top(); 
            minheap.pop();
            
            tail->next = top; 
            tail = tail->next; 
            
            if(top->next != nullptr) {
                minheap.push(top->next); 
            }; 
 
        }; 

        return dummy.next; 
    }
};
