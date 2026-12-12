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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* head, *cur;
        head = cur = nullptr;
        int carry = 0;
        while(l1 && l2){
            int sum = l1->val + l2->val + carry;
            if(sum >=10){
                sum-=10;
                carry = 1;
            }else{
                carry = 0;
            }
            if(!head){
                
                head = new ListNode(sum,nullptr);
                cur = head;
            }
            else{
                cur->next = new ListNode(sum,nullptr);
                cur = cur->next;
            }
            
            l1 = l1->next;
            l2 = l2->next;

        }
        //kaze da su non empty pa ne moze ovde da se assignuje head
        while(l2){
            int sum = l2->val + carry;
            if(sum ==10){
                sum-=10;
                carry = 1;
            }else{
                carry = 0;
            }
            cur->next = new ListNode(sum,nullptr);
            cur = cur->next;
            
            l2 = l2->next;
       
        }
         while(l1){
            int sum = l1->val + carry;
            if(sum ==10){
                sum-=10;
                carry = 1;
            }else{
                carry = 0;
            }
            cur->next = new ListNode(sum,nullptr);
            cur = cur->next;
            
            l1 = l1->next;
        
        }
        if(carry == 1){
            cur->next = new ListNode(1,nullptr);
        }
        return head;
    }
};
