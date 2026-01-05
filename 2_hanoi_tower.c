// File: 2_hanoi_tower.c
#include <stdio.h>

/**
 * @brief Recursive function to solve the Tower of Hanoi puzzle.
 * 
 * @param n Number of disks.
 * @param from Source peg.
 * @param to Destination peg.
 * @param aux Auxiliary peg.
 */
void hanoi(int n, char from, char to, char aux) {
    if (n == 1) {
        printf("Move disk 1 from %c to %c\n", from, to);
        return;
    }
    // Move n-1 disks from source to auxiliary peg
    hanoi(n - 1, from, aux, to);
    
    // Move the nth disk from source to destination peg
    printf("Move disk %d from %c to %c\n", n, from, to);
    
    // Move n-1 disks from auxiliary to destination peg
    hanoi(n - 1, aux, to, from);
}

int main() {
    int n = 3; // Number of disks
    printf("Solving Tower of Hanoi for %d disks:\n", n);
    hanoi(n, 'A', 'C', 'B');
    return 0;
}
