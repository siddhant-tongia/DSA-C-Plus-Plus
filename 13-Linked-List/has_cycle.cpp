/*
 * Problem: Linked List Cycle (LeetCode #141)
 * Description: Given the head of a linked list, determine if the linked list contains a cycle
 * using Floyd's Cycle Detection (slow and fast pointers). Return true if a cycle exists, else false.
 * Example:
 * Input: head = [3, 2, 0, -4], tail connects to node index 1 (value 2)
 * Output: true
 * Explanation: The fast pointer (2 steps) eventually catches up to the slow pointer (1 step) inside the cycle.
 */
#include <iostream>
using namespace std;
struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};

class Solution {
public:
    bool hasCycle(ListNode *head) {
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast != NULL && fast->next != NULL){
            slow = slow->next;
            fast = fast->next->next;

            if(fast == slow){
                return true;
            }
        }  
    return false;      
    }
};

int main() {
    ListNode* head = new ListNode(3);
    ListNode* node1 = new ListNode(2);
    ListNode* node2 = new ListNode(0);
    ListNode* node3 = new ListNode(-4);
    
    head->next = node1;
    node1->next = node2;
    node2->next = node3;
    node3->next = node1; 

    Solution obj;
    bool res = obj.hasCycle(head);

    cout << (res ? "true" : "false") << "\n";

    return 0;
}