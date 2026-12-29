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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* curr=head;
        int size=0;
        while(curr){
            size++;
            curr=curr->next;
        }ListNode* temp=head;
        if(n==size){
            head=temp->next;
            delete temp;return head;
        }
        curr=head;
        int count=1;
        while(count<size-n){
            curr=curr->next;
            count++;
        }
        ListNode* del=curr->next;
        curr->next=del->next;
        delete del;
        return head;
    }
};
