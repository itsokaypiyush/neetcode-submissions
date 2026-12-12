
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(!head) return NULL;
        int length =0;
        ListNode* f = head;
        while(f != NULL){
             length++;
             f= f->next;
        }
        if(n==length){
            ListNode* todelete=head;
            head = head->next;
            delete todelete;
            return head;
        }
        ListNode* temp = head;
        for(int i=0;i<length-n-1;i++){
            temp = temp->next;
        }
        ListNode* to_delete=temp->next;
        temp->next = temp->next->next;
        delete to_delete;
        return head;

    }
};
