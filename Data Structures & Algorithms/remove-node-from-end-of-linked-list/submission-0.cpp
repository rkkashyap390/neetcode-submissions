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
    ListNode* reverse(ListNode* head) {
        if(!head) return head;
        ListNode* curr = head;
        while(1){
            ListNode* nxt = curr->next;
            if(!nxt) break;
            curr->next = nxt->next;
            nxt->next = head;
            head = nxt;
        }
        return head;
    }

    ListNode* removeNthFromEnd(ListNode* head, int n) {
        head = reverse(head);
        ListNode* temp = head;
        if(n==1) head=head->next;
        else{
            for(int i=0; i<n-2; i++) temp = temp->next;
            temp->next = temp->next->next;
            // cout<<temp->val<<endl;
        }
        
        return reverse(head);
    }
};
