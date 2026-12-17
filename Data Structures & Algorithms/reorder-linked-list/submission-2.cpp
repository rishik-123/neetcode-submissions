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
    void reorderList(ListNode* head) {
        //used slow and fast pointers
        ListNode* slow=head;
        ListNode* fast=head->next;
        while(fast!=nullptr&&fast->next!=nullptr){
            //find the middle of LL
            slow=slow->next;
            fast=fast->next->next;
        }
        //split and reverse the second half
        ListNode* second=slow->next;
        slow->next=nullptr;//we cut the first half of LL
        ListNode* prev=nullptr;
        while(second!=nullptr){
            ListNode* nextTemp=second->next;
            second->next=prev;
            prev=second;
            second=nextTemp;
        }
    //now we merge the 2 half where prev=head of reverse LL
        ListNode* first=head;
        second=prev;
        while(second!=nullptr){
            ListNode* temp1=first->next;
            ListNode* temp2=second->next;
            first->next=second;
            second->next=temp1;
            first=temp1;
            second=temp2;
        }
    }
};
