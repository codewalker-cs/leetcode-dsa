/*
Intuition:
The head node may also contain the value we want to remove.
Using a dummy node before the head makes deletion easier because
every node can be handled uniformly.

Approach:
1. Create a dummy node pointing to the original head.
2. Use a pointer temp to traverse the list.
3. If temp->next contains val:
   - Skip that node by updating temp->next.
4. Otherwise, move temp forward.
5. Save the new head, delete the dummy node, and return the head.

Time Complexity: O(n)
Space Complexity: O(1)
*/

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
        ListNode *dummy=new ListNode(0,head);
        ListNode *temp=dummy;
        while(temp->next!=nullptr)
        {
            if(temp->next->val==val)
            {
                temp->next=temp->next->next;
            }
            else
            {
                temp=temp->next;
            }
        }
        return dummy->next;
    }
};
