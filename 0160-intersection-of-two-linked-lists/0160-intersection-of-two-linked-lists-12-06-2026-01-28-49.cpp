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
    ListNode* getIntersectionNode(ListNode* headA, ListNode* headB) {

    ListNode* tempA = headA;
    ListNode* tempB = headB;

    int cnt1 = 0;
    int cnt2 = 0;

    // Count List A
    while (tempA != NULL) {
        cnt1++;
        tempA = tempA->next;
    }

    // Count List B
    while (tempB != NULL) {
        cnt2++;
        tempB = tempB->next;
    }

    // Reset pointers
    tempA = headA;
    tempB = headB;

    // Move longer list ahead
    if (cnt1 > cnt2) {

        int diff = cnt1 - cnt2;

        for (int i = 0; i < diff; i++) {
            tempA = tempA->next;
        }
    }
    else if (cnt2 > cnt1) {

        int diff = cnt2 - cnt1;

        for (int i = 0; i < diff; i++) {
            tempB = tempB->next;
        }
    }

    // Move both together
    while (tempA != tempB) {

        tempA = tempA->next;
        tempB = tempB->next;
    }

    return tempA;
}
};