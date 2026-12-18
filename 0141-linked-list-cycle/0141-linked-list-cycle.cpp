// /**
//  * Definition for singly-linked list.
//  * struct ListNode {
//  *     int val;
//  *     ListNode *next;
//  *     ListNode(int x) : val(x), next(NULL) {}
//  * };
//  */
// class Solution {
// public:
//     bool hasCycle(ListNode *head) {
//         unordered_map<ListNode*,int>mp;
//         ListNode* temp = head;
//         while(temp!=nullptr){
//             if(mp.find(temp)!= mp.end())
//                 return true;
//             mp[temp]=1;
//             temp = temp->next;
//         }
       
//         return false;
//     }
// };

class Solution {
public:
    bool hasCycle(ListNode *head)
    {
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast != nullptr && fast->next!= nullptr){
            slow = slow->next;
            fast = fast->next->next;
            if(fast == slow){
                return true;
            }
        }
            return false;

    }
};