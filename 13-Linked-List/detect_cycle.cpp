/*
 * Problem: Linked List Cycle II (LeetCode #142)
 * Description: Given the head of a linked list, return the node where the cycle begins using
 * Floyd's two-phase Tortoise and Hare algorithm. If there is no cycle, return NULL.
 * Example:
 * Input: head = [3, 2, 0, -4], tail connects to node index 1 (value 2)
 * Output: 2
 * Explanation: After slow and fast meet, resetting slow to head and advancing both by 1 meets at node 2.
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
    ListNode *detectCycle(ListNode *head) {
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast != NULL && fast->next != NULL){
            slow = slow->next;
            fast = fast->next->next;

            if(slow == fast){
                slow = head;
                while(slow != fast){
                    fast = fast->next;
                    slow = slow->next;
                }
            return slow;
            }
        }
    return NULL;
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
    ListNode* res = obj.detectCycle(head);

    if(res != NULL) {
        cout << res->val << "\n";
    } else {
        cout << "NULL\n";
    }

    return 0;
}