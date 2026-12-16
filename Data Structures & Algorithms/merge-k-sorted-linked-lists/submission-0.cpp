class Solution {
public:
struct Compare{
    bool operator()(ListNode* list1, ListNode* list2){
        return list1->val > list2->val;
    }
};
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<ListNode*,vector<ListNode*>,Compare> pq;
        for(auto node:lists){
            if(node) pq.push(node);
        }
        ListNode dummy;
        ListNode* tail = &dummy;
        while(!pq.empty()){
             ListNode* smallest = pq.top();
             pq.pop();
             tail->next = smallest;
             tail= smallest;
             if(smallest->next) pq.push(smallest->next);
        }
        return dummy.next;
    }
};

