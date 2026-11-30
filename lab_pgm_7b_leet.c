#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

struct Node {
    int data;
    struct Node *prev;
    struct Node *next;
};

struct Node* createNode(int data) {
    struct Node *newNode = malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->prev = NULL;
    newNode->next = NULL;

    return newNode;
}

void insertEnd(struct Node **head, int data) {
    struct Node *newNode = createNode(data);

    if (*head == NULL) {
        *head = newNode;
        return;
    }

    struct Node *temp = *head;

    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->prev = temp;
}

void findMinPair(struct Node *head) {
    struct Node *temp = head;
    struct Node *first = NULL;
    struct Node *second = NULL;

    long long minSum = LLONG_MAX;

    while (temp != NULL && temp->next != NULL) {
        long long sum = (long long)temp->data + temp->next->data;

        if (sum < minSum) {
            minSum = sum;
            first = temp;
            second = temp->next;
        }

        temp = temp->next;
    }

    if (first == NULL) {
        printf("Not enough nodes\n");
    } else {
        printf("First number: %d\n", first->data);
        printf("Second number: %d\n", second->data);
        printf("Minimum sum: %lld\n", minSum);
    }
}

void display(struct Node *head) {
    while (head != NULL) {
        printf("%d ", head->data);
        head = head->next;
    }
    printf("\n");
}

int main() {
    struct Node *head = NULL;
    int n, value;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter elements:\n");

    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        insertEnd(&head, value);
    }

    printf("Doubly Linked List: ");
    display(head);

    findMinPair(head);

    while (head != NULL) {
        struct Node *temp = head;
        head = head->next;
        free(temp);
    }

    return 0;
}
