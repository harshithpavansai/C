#include <stdio.h>
#include <stdlib.h>

// Define the structure for a node in the doubly linked list
struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
};

// Function to create a new node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}

// Function to insert a node at the beginning
struct Node* insertAtBeginning(struct Node* head, int data) {
    struct Node* newNode = createNode(data);
    if (head != NULL) {
        newNode->next = head;
        head->prev = newNode;
    }
    head = newNode;
    return head;
}

// Function to display the list
void displayList(struct Node* head) {
    struct Node* temp = head;
    printf("List: ");
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// Function to delete a node from the beginning
struct Node* deleteFromBeginning(struct Node* head) {
    if (head == NULL) {
        printf("List is empty. Cannot delete.\n");
        return head;
    }
    struct Node* temp = head;
    head = head->next;
    if (head != NULL)
        head->prev = NULL;
    printf("Deleting node with data: %d\n", temp->data);
    free(temp);
    return head;
}

// Main function to demonstrate the operations
int main() {
	int data;
    struct Node* head = NULL;
    
    // Insert 5 nodes at the beginning
    for (int i = 1; i <= 5; i++) {
    	scanf("%d",&data);
        head = insertAtBeginning(head,data);  // Insert 10, 20, 30, 40, 50
    }

    // Display the list
	head=insertAtBeginning(head,90);
    printf("Initial list:\n");
    displayList(head);

    // Delete a node from the beginning
    head = deleteFromBeginning(head);

    // Display the list again
    printf("List after deleting one node from the beginning:\n");
    displayList(head);

    return 0;
}