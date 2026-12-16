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
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;   // phần đã đảo (ban đầu rỗng)
        ListNode* curr = head;      // node đang xử lý

        while (curr != nullptr) {
            ListNode* nextNode = curr->next; // 1. giữ lại phần còn lại
            curr->next = prev;               // 2. quay ngược con trỏ
            prev = curr;                     // 3. tiến prev
            curr = nextNode;                 // 4. tiến curr
        }

        return prev; // head mới
    }
};
