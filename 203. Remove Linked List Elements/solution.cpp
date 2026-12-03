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
    ListNode* removeElements(ListNode* head, int val) {
        if(head == NULL) return NULL;
        if(head-> next == NULL && head->val == val) return NULL;
        if(head-> next == NULL && head->val != val) return head;
        ListNode* prev = head;
        ListNode* temp = head;
        while(temp != NULL){
            if(temp->val == val){
                if(temp == head){
                    head = temp->next;
                    temp = head;
                    prev = head;
                }
                else{
                    temp = temp->next;
                    prev->next = temp;
                }
            }
            else{
                prev = temp;
                temp = temp->next;
            }
        }
        return head;
    }
};