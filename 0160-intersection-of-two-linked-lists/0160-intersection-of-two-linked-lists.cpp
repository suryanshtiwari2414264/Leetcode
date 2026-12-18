// /**
//  * Definition for singly-linked list.
//  * struct ListNode {
//  *     int val;
//  *     ListNode *next;
//  *     ListNode(int x) : val(x), next(NULL) {}
//  * };
//  */
// class Solution {
//     private:ListNode* cp(ListNode* t1,ListNode* t2,int d){
//         while(d>0){
//             d--;
//             t2 = t2->next;
//         }
//         while(t1!=t2){
//             t1=t1->next;
//             t2= t2->next;
//         }
//         return t1;
//     }
// public:
//     ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
//         //BY USING HASHING 
//         // unordered_map<ListNode*,int> mp;
//         // ListNode* temp = headA;
//         // while(temp != nullptr){
//         //     mp[temp] = 1;
//         //     temp = temp->next;
//         // }
//         // ListNode* temp2 = headB;
//         // while(temp2!= nullptr){
//         //     if(mp.find(temp2) != mp.end())
//         //         return temp2;
//         //     temp2 = temp2->next;
//         // }
//         // return nullptr;

//         //BY USING TRAVERSAL OF BOTH THE LL USING COUNT
//         ListNode* t1= headA;
//         ListNode* t2 = headB;
//         int n1 = 0;
//         int n2 = 0;
//         while(t1!=nullptr){
//             n1++;
//             t1=t1->next;
//         }
//         while(t2!=nullptr){
//             n2++;
//             t2=t2->next;
//         }
        
//         if(n1<n2)
//             return cp(headA,headB,n2-n1);
//         else
//             return cp(headB,headA,n1-n2);

//     }
// };

//By using 2 pointer approach
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        if(headA == nullptr || headB == nullptr)
            return nullptr;
        ListNode* t1 = headA;
        ListNode* t2 = headB;
        while(t1!=t2){
            t1 = t1->next;
            t2 = t2->next;
            if(t1 == t2) return t1;
            if(t1 == nullptr) 
                t1 = headB;
            if(t2 == nullptr)
                t2 = headA;
        }
        return t1;
    }
};