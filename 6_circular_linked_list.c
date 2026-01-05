// File: 6_circular_linked_list.c
#include <stdio.h>
#include <stdlib.h>

/**
 * @brief Structure for a circular linked list node.
 */
struct Node {
    int data;
    struct Node* next;
};

/**
 * @brief Traverses and prints the circular linked list.
 */
void traverse(struct Node* head) {
    struct Node* temp = head;
    printf("Circular Linked List: ");
    if (head != NULL) {
        do {
            printf("%d ", temp->data);
            temp = temp->next;
        } while (temp != head);
    }
    printf("\n");
}

int main() {
    // Create nodes
    struct Node *head = (struct Node*)malloc(sizeof(struct Node));
    struct Node *second = (struct Node*)malloc(sizeof(struct Node));
    struct Node *third = (struct Node*)malloc(sizeof(struct Node));
    
    // Initialize data and link nodes
    head->data = 1; 
    head->next = second;
    
    second->data = 2; 
    second->next = third;
    
    third->data = 3;
    third->next = head; // Link back to head
    
    // Display the list
    traverse(head);
    
    return 0;
}
