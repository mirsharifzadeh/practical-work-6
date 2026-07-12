#include <stdio.h>
#include <stdlib.h>
#include "pwfunctions.h"

typedef struct Node {
    int value;
    struct Node *next; /* pointer to the next node */
} Node;

typedef struct PointNode {
    Point data;
    struct PointNode *next;
} PointNode;

Node *createNode (const int value) {
    Node *newnode = malloc(sizeof(Node));
    if (newnode == NULL) {
        return 0;
    }
    newnode->value = value;
    newnode->next = NULL;
    return newnode;
}

void freeList(Node *head) {
    while (head != NULL) {
        Node *tmp = head->next;
        free(head);
        head = tmp;
    }
}

Node *prepend(Node *head, const int value) {
    Node *n = createNode(value);
    n->next = head;
    return n;
}

Node *append(Node *head, const int value) {
    Node *n = createNode(value);
    if (head == NULL) {
        return n;
    }
    Node *tmp = head;
    while (tmp->next != NULL) {
        tmp = tmp->next;
    }
    tmp->next = n;
    return head;
}

void printList(const Node *head) {
    while (head != NULL) {
        printf("%d->", head->value);
        head = head->next;
    }
    printf("NULL");
}

int listLength(const Node *head) {
    int len = 0;
    while (head != NULL) {
        len++;
        head = head->next;
    }
    return len;
}

Node *find(Node *head, const int value) {
    while (head != NULL && head->value != value) {
        head = head->next;
    }
    return head;
}

Node *deleteValue(Node *head, const int value) {
    if (find(head, value) == NULL) {
        return head;
    }
    if (head == NULL) {
        return NULL;
    }
    if (head->value == value) {
        Node *tmp = head->next;
        free(head);
        head = tmp;
        return head;
    }

    Node *tmp = head;
    while (tmp->next != NULL && tmp->next->value != value ) {
        tmp = tmp->next;
    }
    Node* tar = tmp->next;
    tmp->next = tar->next;
    free(tar);
    tar = NULL;
    return head;
}

PointNode *createNewPNode (const Point value) {
    PointNode *newpnode = malloc(sizeof(PointNode));
    if (newpnode == NULL) {
        return 0;
    }
    newpnode->data = value;
    newpnode->next = NULL;
    return newpnode;
}

PointNode *append_point(PointNode *head, Point p) {
    PointNode *n = createNewPNode(p);
    if (head == NULL) {
        return n;
    }
    PointNode *tmp = head;
    while (tmp->next != NULL) {
        tmp = tmp->next;
    }
    tmp->next = n;
    return head;
}

void freePList(PointNode *head) {
    while (head != NULL) {
        PointNode *tmp = head->next;
        free(head);
        head = tmp;
    }
}

void print_point_list(const PointNode *head) {
    while (head != NULL) {
        printf("(%.2lf, %.2lf)->", head->data.x, head->data.y);
        head = head->next;
    }
    printf("NULL");
}



int main() {

    Node *head = NULL;
    PointNode *phead = NULL;
    head = append(head, 10);
    head = append(head, 20);
    head = append(head, 30);
    head = append(head, 40);
    head = prepend(head, 5);
    printList(head);
    printf("\n");
    printf("List of Length: ");
    printf("%d\n", listLength(head));
    if (find(head, 20) != NULL) {
        printf("%d | %p\n", find(head, 20)->value, find(head, 20));
    } else {
        printf("20 is not found\n");
    }

    if (find(head, 99) != NULL) {
        printf("%d | %p", find(head, 99)->value, find(head, 99));
    } else {
        printf("99 is not found\n");
    }
    printList(head);
    printf("\n");
    head = deleteValue(head, 10);
    printList(head);
    printf("\n");
    head = deleteValue(head, 5);
    printList(head);
    printf("\n");
    head = deleteValue(head, 99);
    printList(head);
    printf("\n");

    // Linked LIst of points
    Point p; p.x = 5; p.y = 10;
    phead = append_point(phead, p);
    p.x = 3; p.y = 5;
    phead = append_point(phead, p);
    p.x = 6; p.y = 0;
    phead = append_point(phead, p);
    print_point_list(phead);
    freeList(head);

    return 0;
}