/*
 * Problem: Merge Two Sorted Lists (LeetCode #21)
 * Description: Given the heads of two sorted linked lists h1 and h2, merge them into one sorted
 * linked list by recursively splicing together the existing nodes in ascending order.
 * Example:
 * Input: h1 = [1, 2, 4], h2 = [1, 3, 4]
 * Output: 1 1 2 3 4 4
 * Explanation: At each recursive step, the smaller head node is selected and linked to the merged remainder.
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

class Solution {
public:
    ListNode* mergeTwoLists(ListNode* h1, ListNode* h2){
        if(h1 == NULL || h2 == NULL){
            return h1 == NULL ? h2 : h1;
        }

        if(h1->val <= h2->val){
            h1->next = mergeTwoLists(h1->next,h2);
            return h1;
        }
        else{
            h2->next = mergeTwoLists(h1,h2->next);
            return h2;
        }
    }
};

int main(){
    ListNode* h1 = new ListNode(1);
    h1->next = new ListNode(2);
    h1->next->next = new ListNode(4);

    ListNode* h2 = new ListNode(1);
    h2->next = new ListNode(3);
    h2->next->next = new ListNode(4);

    Solution obj;
    ListNode* res = obj.mergeTwoLists(h1, h2);

    while(res != NULL){
        cout << res->val << " ";
        res = res->next;
    }
    cout << "\n";

    return 0;
}