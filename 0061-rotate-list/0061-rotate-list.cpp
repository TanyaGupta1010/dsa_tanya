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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head == nullptr || head -> next == nullptr || k == 0) return head;
        int count = 1;
        ListNode* curr = head;
        while(curr -> next){
            curr = curr -> next;
            count++;
        }
        k = k % count;
        if(k == 0) return head;
        curr -> next = head;
        int steps = count - k;
        while(steps > 0){
            curr = curr -> next;
            steps--;
        }
        head = curr -> next;
        curr -> next = nullptr;
        return head;
    }
};