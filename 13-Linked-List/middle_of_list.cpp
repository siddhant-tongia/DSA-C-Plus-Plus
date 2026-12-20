/*
 * Problem: Middle of the Linked List (LeetCode #876)
 * Description: Given the head of a singly linked list, return the middle node using the slow
 * and fast pointer (Tortoise and Hare) approach. If there are two middle nodes, return the second one.
 * Example:
 * Input: head = [1, 2, 3, 4, 5]
 * Output: 3
 * Explanation: When fast reaches the end of the list, slow is positioned at node 3 (the middle).
 */
#include <iostream>
using namespace std;
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
 
class Solution{
public:
    ListNode* middleNode(ListNode* head){
       ListNode* slow = head;
       ListNode* fast = head;

       while(fast != NULL && fast->next != NULL){
        slow = slow->next;
        fast = fast->next->next;
       }
    return slow;
    }
};

int main(){
    ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);
    head->next->next->next = new ListNode(4);
    head->next->next->next->next = new ListNode(5);

    Solution obj;
    ListNode* mid = obj.middleNode(head);

    cout << mid->val << "\n";

    return 0;
}
