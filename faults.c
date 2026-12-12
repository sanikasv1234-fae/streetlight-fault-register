# streetlight-fault-register
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Node {
    int id;
    char type[20];
    int deadline;        // YYYYMMDD
    int resolved;        // 0 = pending, 1 = fixed
    struct Node *next;
} Node;

// Insert in sorted order of deadline
Node* insert(Node *head, int id, char *type, int deadline) {
    Node *n = malloc(sizeof(Node));
    n->id = id;
    strcpy(n->type, type);
    n->deadline = deadline;
    n->resolved = 0;

    if (head == NULL || deadline < head->deadline) {
        n->next = head;          // becomes new head
        return n;
    }
    Node *p = head;
    while (p->next && p->next->deadline <= deadline)
        p = p->next;
    n->next = p->next;
    p->next = n;
    return head;
}

// Mark a fault as resolved
void resolve(Node *head, int id) {
    for (; head; head = head->next)
        if (head->id == id) head->resolved = 1;
}

// Delete all resolved faults
Node* deleteResolved(Node *head) {
    while (head && head->resolved) {     // resolved nodes at the front
        Node *t = head;
        head = head->next;
        free(t);
    }
    Node *p = head;
    while (p && p->next) {               // resolved nodes in the middle/end
        if (p->next->resolved) {
            Node *t = p->next;
            p->next = t->next;
            free(t);
        } else p = p->next;
    }
    return head;
}

void display(Node *head) {
    for (; head; head = head->next)
        printf("ID:%d  %s  Due:%d  %s\n", head->id, head->type,
               head->deadline, head->resolved ? "Fixed" : "Pending");
}

int main() {
    Node *head = NULL;
    head = insert(head, 101, "Bulb", 20261220);
    head = insert(head, 102, "Wiring", 20261215);
    head = insert(head, 103, "Pole", 20261225);
    display(head);               // 102, 101, 103

    resolve(head, 102);
    head = deleteResolved(head);
    printf("After deleting resolved:\n");
    display(head);               // 101, 103
    return 0;
}
