// File: 5_double_linked_list.c
#include <stdio.h>
#include <stdlib.h>

/**
 * @brief Structure for a doubly linked list node.
 */
struct Node {
    int data;
    struct Node *next;
    struct Node *prev;
};

/**
 * @brief Inserts a new node after a given node.
 */
void insertAfter(struct Node* prev_node, int data) {
    if (prev_node == NULL) {
        printf("The given previous node cannot be NULL\n");
        return;
    }
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    new_node->data = data;
    new_node->next = prev_node->next;
    prev_node->next = new_node;
    new_node->prev = prev_node;
    
    if (new_node->next != NULL) {
        new_node->next->prev = new_node;
    }
}

/**
 * @brief Traverses and prints the doubly linked list.
 */
void traverse(struct Node* node) {
    printf("Doubly Linked List: ");
    while (node != NULL) {
        printf("%d ", node->data);
        node = node->next;
    }
    printf("\n");
}

int main() {
    // Create the head node
    struct Node* head = (struct Node*)malloc(sizeof(struct Node));
    head->data = 10; 
    head->prev = NULL; 
    head->next = NULL;
    
    // Insert a node after the head
    insertAfter(head, 20);
    insertAfter(head->next, 30);
    
    // Display the list
    traverse(head);
    
    return 0;
}
