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
        if(head->next == nullptr){
            return nullptr;
        }
        ListNode* temp = head;
        int count = 0;
        while(temp!= nullptr){
            count++;
            temp = temp->next;
        }
        if(count-n == 0){
            temp = head->next;
            head->next = nullptr;
            return temp;
        }
        ListNode* prev = head;
        ListNode* curr = head->next;
        int idx = 2;
        while(curr){
            if(count-idx+1==n){
                ListNode* temp = curr->next;
                curr->next = nullptr;
                prev->next = temp;
            }
            prev = curr;
            curr = curr->next;
            idx++;
        }
        return head;
    }
};