// File: 7_array_operations.c
#include <stdio.h>

int main() {
    int arr[10] = {1, 2, 4, 5};
    int n = 4; // Current number of elements
    int pos = 2; // Position to insert
    int val = 3; // Value to insert

    printf("Original array: ");
    for(int i=0; i<n; i++) printf("%d ", arr[i]);
    printf("\n");

    // --- Insertion ---
    // Shift elements to the right to make space for the new value
    for (int i = n; i > pos; i--) {
        arr[i] = arr[i-1];
    }
    arr[pos] = val; 
    n++;

    printf("After insertion of %d at index %d: ", val, pos);
    for(int i=0; i<n; i++) printf("%d ", arr[i]);
    printf("\n");

    // --- Deletion ---
    // Remove element at index 0 and shift remaining elements to the left
    for (int i = 0; i < n - 1; i++) {
        arr[i] = arr[i+1];
    }
    n--;

    printf("After deletion of element at index 0: ");
    for(int i=0; i<n; i++) printf("%d ", arr[i]);
    printf("\n");

    return 0;
}
