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
    int findLen(ListNode* head){
        int len=0;
        while(head){
            len++;
            head=head->next;
        }
        return len;
    }
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int len = findLen(head);
        if(len==1) return NULL;
        if(len==n) return head->next;
        int steps = len-n-1;
        ListNode* temp=head;
        while(steps){
            temp=temp->next;
            steps--;
        }
        temp->next=temp->next->next;
        return head;
    }
};
