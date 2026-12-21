/*
 * Problem: Swap Nodes in Pairs (LeetCode #24)
 * Description: Given a linked list, swap every two adjacent nodes iteratively in-place by
 * rewiring node pointers (without modifying node values) and return the new head.
 * Example:
 * Input: head = [1, 2, 3, 4]
 * Output: 2 1 4 3
 * Explanation: Adjacent pairs (1, 2) and (3, 4) are swapped by updating prev, first, second, and third pointers.
 */
#include <iostream>
using namespace std;

struct ListNode{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution{
public:
    ListNode* swapPairs(ListNode* head){
        if(head == NULL || head->next == NULL){
            return head;
        }
        ListNode* first = head;
        ListNode* second = head->next;
        ListNode* prev = NULL;

        while(first != NULL && second != NULL){
            ListNode* third = second->next;
            second->next = first;
            first->next = third;

            if(prev != NULL){
                prev->next = second;
            }
            else{
                head = second;
            }

            prev = first;
            first = third;
            
            if(third != NULL){
                second = third->next;
            }
            else{
                second = NULL;
            }
        }
    return head;
    }
};

int main() {
    ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);
    head->next->next->next = new ListNode(4);

    Solution obj;
    ListNode* res = obj.swapPairs(head);

    while(res != NULL){
        cout << res->val << " ";
        res = res->next;
    }
    cout << "\n";

    return 0;
}