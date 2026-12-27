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
        head = reverse(head);
        if(n == 1){
            ListNode* temp = head;
            head = head -> next;
            temp -> next = nullptr;
            delete(temp);
        }
        else{
            ListNode* prev = nullptr;
            ListNode* curr = head;
            while(n > 1){
                prev = curr;
                curr = curr -> next;
                n--;
            }
            prev -> next = curr -> next;
            curr -> next = nullptr;
            delete(curr);
            curr = prev -> next;
        }
        return reverse(head);
    }
    ListNode* reverse(ListNode* head){
        ListNode* prev = nullptr;
        ListNode* curr = head;
        // ListNode* next = curr -> next;
        while(curr != nullptr){
            ListNode* next = curr -> next;
            curr -> next = prev;
            prev = curr;
            curr = next;
        }
        return prev;
    }
};