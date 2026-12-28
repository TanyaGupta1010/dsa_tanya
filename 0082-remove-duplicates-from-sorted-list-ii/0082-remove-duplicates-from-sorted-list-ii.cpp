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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* dummy = new ListNode(0);
        dummy -> next = head;
        ListNode* prev = dummy;
        ListNode* curr = head;
        while(curr){
            if(curr -> next != nullptr && curr -> val == curr -> next -> val){
                while(curr -> next && curr -> val == curr -> next -> val){
                    curr = curr -> next;
                }
                prev -> next = curr -> next;
                curr = prev -> next;
            }
            else{
                prev = prev -> next;
                curr = prev -> next;
            }
        }
        return dummy -> next;
    }
};