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
    ListNode* swapNodes(ListNode* head, int k) {
        int cnt =0, i=0;
        ListNode* temp =head;
        while(temp){
            cnt++;
            temp= temp->next;
        }
        temp = head;
        ListNode* first = NULL;
        ListNode* sec= NULL;
        while(temp){
            ++i;
            if(i==k)first = temp;
            if(i==cnt-k+1)sec = temp;
            temp = temp->next;
        }
        swap(first->val, sec->val);
        return head;
    }
};