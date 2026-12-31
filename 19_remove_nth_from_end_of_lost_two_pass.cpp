#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;

    ListNode(int x) {
        val = x;
        next = nullptr;
    }
};
ListNode* removeNthFromEnd(ListNode* head, int n) {
    int length = 0;
    ListNode* curr = head;

    while (curr != nullptr) {
        length++;
        curr = curr->next;
    }

    ListNode* dummy = new ListNode(0);
    dummy->next = head;

    curr = dummy;
    for (int i = 0; i < length - n; i++) {
        curr = curr->next;
    }

    curr->next = curr->next->next;

    return dummy->next;
}