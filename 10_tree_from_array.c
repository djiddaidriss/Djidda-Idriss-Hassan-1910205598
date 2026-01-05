// File: 10_tree_from_array.c
#include <stdio.h>

// Array to store the tree nodes
int tree[10];

/**
 * @brief Sets the root of the tree.
 */
void set_root(int key) { 
    tree[0] = key; 
}

/**
 * @brief Sets the left child of a given parent node.
 */
void set_left(int key, int parent) { 
    tree[(parent * 2) + 1] = key; 
}

/**
 * @brief Sets the right child of a given parent node.
 */
void set_right(int key, int parent) { 
    tree[(parent * 2) + 2] = key; 
}

int main() {
    // Initialize tree with 0
    for(int i=0; i<10; i++) tree[i] = 0;

    // Build a simple tree
    set_root(10);
    set_left(5, 0);
    set_right(15, 0);
    set_left(3, 1);
    set_right(7, 1);

    printf("Tree array representation: ");
    for(int i=0; i<7; i++) {
        if(tree[i] != 0)
            printf("%d ", tree[i]);
        else
            printf("- ");
    }
    printf("\n");
    
    return 0;
}
