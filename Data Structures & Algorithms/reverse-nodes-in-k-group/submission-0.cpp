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
    ListNode* reverseList(ListNode* head){
        ListNode* curr=head,*prev=NULL;
        while(curr){
            ListNode* temp=curr->next;
            curr->next=prev;
            prev=curr;
            curr=temp;
        }
        return prev;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* curr=head;
        if(head==NULL) return NULL;
        int currLen=1;
        while(curr->next && currLen<k){
            curr=curr->next;
            currLen++;
        }
        if(currLen<k) return head;
        ListNode* tempNode=curr->next;
        curr->next=NULL;
        ListNode* tempList=reverseKGroup(tempNode,k);
        ListNode* prev=reverseList(head);
        head->next=tempList;
        return prev;
    }
};
