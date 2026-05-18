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
    bool hasCycle(ListNode* head) {
        ListNode* temp = head;
        std::set<ListNode*> address;

        while (temp != nullptr) {
            if (!address.insert(temp).second) {
                return true;
            } else {
                temp = temp -> next;
            }
        }
    return false;
    }
};
