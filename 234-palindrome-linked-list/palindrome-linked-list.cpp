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
    bool isPalindrome(ListNode* head) {
        ListNode* temp = head;
        ListNode* rev = NULL;
        while(temp != NULL){
            ListNode* node = new ListNode(temp->val);
            node->next = rev;
            rev = node;
            temp = temp->next;
        }
        ListNode* p1 = head;
        ListNode* p2 = rev;
        while(p1 != NULL && p2 != NULL){
            if(p1->val != p2->val) return false;
            p1 = p1->next;
            p2 = p2->next;
        }
        return true;
    }
};