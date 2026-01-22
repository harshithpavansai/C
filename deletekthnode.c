#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
};

struct Node* insertAtFront(struct Node* head, int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->prev = NULL;
    newNode->next = head;
    if (head != NULL)
        head->prev = newNode;
    return newNode;
}

struct Node* insertAtEnd(struct Node* head, int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;

    if (head == NULL) {
        newNode->prev = NULL;
        return newNode;
    }

    struct Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    newNode->prev = temp;
    return head;
}

void displayList(struct Node* head) {
    struct Node* temp = head;
    printf("List: ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

struct Node* deleteKthNode(struct Node* head, int k) {
    if (head == NULL || k <= 0)
        return head;

    struct Node* temp = head;
    int count = 1;

    while (temp != NULL && count < k) {
        temp = temp->next;
        count++;
    }

    if (temp == NULL)
        return head;

    if (temp->prev != NULL)
        temp->prev->next = temp->next;
    else
        head = temp->next;

    if (temp->next != NULL)
        temp->next->prev = temp->prev;

    free(temp);
    return head;
}

int main() {
    struct Node* head = NULL;
    int n, data, choice, k;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &data);
        printf("Insert at (1) Front or (2) End? ");
        scanf("%d", &choice);
        if (choice == 1)
            head = insertAtFront(head, data);
        else
            head = insertAtEnd(head, data);
    }

    displayList(head);

    printf("Enter position (k) of node to delete: ");
    scanf("%d", &k);
    head = deleteKthNode(head, k);

    displayList(head);

    return 0;
}