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
    ListNode* mergeTwo(ListNode* l1,ListNode* l2){
        if(l1==NULL) return l2;
        if(l2==NULL) return l1;
        ListNode* dummy = new ListNode(0);
        ListNode* curr = dummy;
        while(l1 && l2){
            if(l1->val <= l2->val){
                curr->next=l1;
                l1=l1->next;
            }
            else{
                curr->next=l2;
                l2=l2->next;
            }
            curr=curr->next;
        }
        curr->next = l1 ? l1 : l2;
        return dummy->next;
    }
    ListNode* merge(vector<ListNode*>&lists,int start,int end){
        if(start==end) return lists[start];
        if(start+1==end){
            return mergeTwo(lists[start],lists[end]);
        }
        int mid = start + (end-start)/2;
        ListNode* left = merge(lists,start,mid);
        ListNode* right = merge(lists,mid+1,end);
        return mergeTwo(left,right);
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.empty()) return NULL;
        return merge(lists,0,lists.size()-1);
    }
};
