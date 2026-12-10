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
    ListNode* solve(ListNode* l1, ListNode* l2, int carry){
        if(l1 == NULL && l2 == NULL && carry == 0) return NULL;
        if(l1 != NULL){
            carry += l1->val;
            l1 = l1->next;
        }
        if(l2 != NULL){
            carry += l2->val;
            l2 = l2->next;
        } 
        ListNode* node = new ListNode(carry % 10);
        node->next = solve(l1,l2,carry/10);
        return node;
    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        return solve(l1,l2,0);
    }
};