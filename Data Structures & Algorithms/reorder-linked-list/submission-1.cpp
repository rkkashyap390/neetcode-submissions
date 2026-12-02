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
    void merge(ListNode* a, ListNode* b){ // a1 b1 a2 b2 a3
        while(1){
            if(!a || !b) break;
            ListNode* an = a->next;
            ListNode* bn = b->next;
            a->next = b;
            if(!an) break;
            b->next = an;
            a = an;
            b = bn;
        }
    }

    ListNode* median(ListNode* slow){
        ListNode* fast = slow;
        while(1){
            fast = fast->next;
            if(!fast) { return slow;}
            fast = fast->next;
            if(!fast) { return slow;}
            slow = slow->next;
        }
    }

    ListNode* reverse(ListNode* head) {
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

    void reorderList(ListNode* head) {
        // ListNode *a = new ListNode(1);
        // ListNode *a2 = new ListNode(3); a->next=a2;
        // ListNode *a3 = new ListNode(5); a2->next=a3;
        // ListNode *b = new ListNode(2);
        // ListNode *b2 = new ListNode(4); b->next=b2;
        // merge(a, b);
        // while(a){
        //     cout<<a->val<<" ";
        //     a = a->next;
        // }

        // ListNode* med = median(a);

        ListNode* medl = median(head);
        ListNode* medr = medl->next;
        if(!medr) return;
        medl->next = nullptr;
        medr = reverse(medr);
        // cout<<med->val<<endl;
        merge(head, medr);
    }
};
