/*
 * Problem: Reverse Linked List (LeetCode #206)
 * Description: Given the head of a singly linked list, reverse the list iteratively in-place
 * using three pointers (prev, curr, next) and return the new head.
 * Example:
 * Input: head = [1, 2, 3, 4, 5]
 * Output: 5 4 3 2 1
 * Explanation: Each node's next pointer is redirected to its previous node in a single pass.
 */
#include <iostream>

using namespace std;

class ListNode {
public:
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = NULL;
        ListNode* curr = head;
        ListNode* next = NULL;

        while(curr != NULL){
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
    return prev;
    }
};

int main() {
    ListNode* head = new ListNode(1, new ListNode(2, new ListNode(3, new ListNode(4, new ListNode(5)))));

    Solution solution;
    ListNode* reversedHead = solution.reverseList(head);

    ListNode* temp = reversedHead;
    while (temp != NULL) {
        cout << temp->val << " ";
        temp = temp->next;
    }
    cout << endl;

    return 0;
}