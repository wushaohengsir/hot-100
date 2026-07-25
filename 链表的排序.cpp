#include <iostream>
using namespace std;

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
    ListNode* sortList(ListNode* head) {
       if(!head || !head->next){
        return head;
       }
       ListNode* mid=findMiddle(head);
       ListNode* right=mid->next; //这个中值是链表中居中或者偏左的
       mid->next=nullptr;
       ListNode* a=sortList(head);
       ListNode* b=sortList(right);
       return merge(a,b);
    }
    ListNode* findMiddle(ListNode* head){
        ListNode* slow=head;
        ListNode* fast=head->next;
        while(fast && fast->next){
            slow=slow->next;
            fast=fast->next->next;
        }
        return slow;
    }
    ListNode* merge(ListNode* left,ListNode* right){
        ListNode dummy(0);
        ListNode* begin=&dummy;
        ListNode* k=begin;
        while(left || right){
            if(left==nullptr){
                begin->next=right;
                right=right->next;
            }
            else if(right==nullptr){
                 begin->next=left;
                left=left->next;
            }
            else if(left->val < right->val){
                begin->next=left;
                left=left->next;
            }
            else{
                begin->next=right;
                right=right->next;
            }
            begin=begin->next;
        }
        return k->next;
        
    }
};