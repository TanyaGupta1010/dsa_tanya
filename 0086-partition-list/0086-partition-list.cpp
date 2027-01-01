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
    ListNode* partition(ListNode* head, int x) {
        ListNode* smalldummy = new ListNode(0);
        ListNode* small = smalldummy;
        ListNode* largedummy = new ListNode(0);
        ListNode* large = largedummy;
        while(head){
            if(head -> val < x){
                small -> next = head;
                head = head -> next;
                small = small -> next;
            }
            else{
                large -> next = head;
                head = head -> next;
                large = large -> next;
            }
        }
        large -> next = nullptr;
        small -> next = largedummy -> next;
        return smalldummy -> next;
    }
};