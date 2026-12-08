/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    void deleteNode(ListNode* node) {

        // Step 1: Copy the value of the next node
        // into the current node
        node->val = node->next->val;

        // Step 2: Store the next node
        ListNode* temp = node->next;

        // Step 3: Connect current node to the node
        // after the next node
        node->next = node->next->next;

        // Step 4: Delete the original next node
        delete temp;
    
        
    }
};