// File: 4_heap.c
#include <stdio.h>

/**
 * @brief Swaps two integer values.
 */
void swap(int *a, int *b) {
    int temp = *a; *a = *b; *b = temp;
}

/**
 * @brief Maintains the max-heap property for a subtree.
 * 
 * @param arr The array representing the heap.
 * @param n Size of the heap.
 * @param i Index of the root of the subtree.
 */
void heapify(int arr[], int n, int i) {
    int largest = i;
    int l = 2*i + 1; // Left child index
    int r = 2*i + 2; // Right child index
    
    if (l < n && arr[l] > arr[largest]) largest = l;
    if (r < n && arr[r] > arr[largest]) largest = r;
    
    if (largest != i) {
        swap(&arr[i], &arr[largest]);
        heapify(arr, n, largest);
    }
}

int main() {
    int arr[] = {12, 11, 13, 5, 6, 7};
    int n = sizeof(arr)/sizeof(arr[0]);
    
    printf("Original array: ");
    for (int i=0; i<n; ++i) printf("%d ", arr[i]);
    printf("\n");

    // Build max heap
    for (int i = n / 2 - 1; i >= 0; i--) {
        heapify(arr, n, i);
    }
    
    printf("Max Heap array: ");
    for (int i=0; i<n; ++i) printf("%d ", arr[i]);
    printf("\n");
    
    return 0;
}
