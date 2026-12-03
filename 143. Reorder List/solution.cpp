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
    void reorderList(ListNode* head) {
        ListNode* temp = head;
        vector<int> a;
        while(temp != NULL){
            a.push_back(temp->val);
            temp = temp->next;
        }
        int i = 0;
        int j = a.size()-1;
        temp = head;
        while(i < j){
            temp->val = a[i];
            i++;
            temp = temp->next;
            temp->val = a[j];
            j--;
            temp = temp->next;
        }
        if(temp != NULL){
            temp->val = a[i];
        }
    }
};