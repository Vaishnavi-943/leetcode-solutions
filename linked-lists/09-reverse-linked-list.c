
#include <stdio.h>
#include <stdlib.h>

struct ListNode {
    int val;
    struct ListNode* next;
};

struct ListNode* reverseList(struct ListNode* head) {
    struct ListNode* prev = NULL;
    struct ListNode* current = head;

    while (current != NULL) {
        struct ListNode* nextNode = current->next;

        current->next = prev;
        prev = current;
        current = nextNode;
    }

    return prev;
}

void printList(struct ListNode* head) {
    while (head != NULL) {
        printf("%d ", head->val);
        head = head->next;
    }
    printf("\n");
}

int main() {
    // Test Case 1: 1 -> 2 -> 3 -> 4 -> 5
    struct ListNode a = {1, NULL};
    struct ListNode b = {2, NULL};
    struct ListNode c = {3, NULL};
    struct ListNode d = {4, NULL};
    struct ListNode e = {5, NULL};

    a.next = &b;
    b.next = &c;
    c.next = &d;
    d.next = &e;

    struct ListNode* result1 = reverseList(&a);

    printf("Test Case 1: ");
    printList(result1);

    // Test Case 2: 1 -> 2
    struct ListNode x = {1, NULL};
    struct ListNode y = {2, NULL};

    x.next = &y;

    struct ListNode* result2 = reverseList(&x);

    printf("Test Case 2: ");
    printList(result2);

    return 0;
}
