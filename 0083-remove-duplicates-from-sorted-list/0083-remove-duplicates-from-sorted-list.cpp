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
        ListNode* current = head;
        
        while (current != nullptr && current->next != nullptr) {
            if (current->val == current->next->val) {
                // Save the duplicate node to free its memory
                ListNode* temp = current->next;
                // Skip over the duplicate node
                current->next = current->next->next;
                delete temp; 
            } else {
                // Move forward only when the next value is distinct
                current = current->next;
            }
        }
        
        return head;
    }
};
