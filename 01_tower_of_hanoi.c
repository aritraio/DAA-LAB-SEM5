/* Q1. Tower of Hanoi using Recursion */
#include <stdio.h>

void towerOfHanoi(int n, char source, char auxiliary, char destination) {
    if (n == 1) {
        printf("Move disk 1 from %c to %c\n", source, destination);
        return;
    }
    towerOfHanoi(n - 1, source, destination, auxiliary);
    printf("Move disk %d from %c to %c\n", n, source, destination);
    towerOfHanoi(n - 1, auxiliary, source, destination);
}

int main(void) {
    int n = 3;
    printf("Tower of Hanoi for %d disks:\n", n);
    towerOfHanoi(n, 'A', 'B', 'C');
    return 0;
}

/*
Algorithm (Tower of Hanoi - Recursion):
1. Start with n disks on Source peg (A), Auxiliary peg (B), Destination peg (C).
2. If n == 1, move disk 1 directly from Source to Destination and return.
3. Recursively move top (n - 1) disks from Source to Auxiliary using Destination.
4. Move the nth (largest) disk from Source to Destination.
5. Recursively move (n - 1) disks from Auxiliary to Destination using Source.
Time Complexity: O(2^n), Space Complexity: O(n).

Diagram (Pegs & Recursion Tree for n = 3):
  Initial:          Goal:             Recursion Tree:
   |   |   |         |   |   |             TOH(3, A, B, C)
  [1]  |   |         |   |  [1]           /       |       \
  [2]  |   |         |   |  [2]     TOH(2,A,C,B) A->C  TOH(2,B,A,C)
  [3]  |   |         |   |  [3]       /   |   \         /   |   \
   A   B   C         A   B   C      A->C A->B C->B    B->A B->C A->C

Sample Output:
Tower of Hanoi for 3 disks:
Move disk 1 from A to C
Move disk 2 from A to B
Move disk 1 from C to B
Move disk 3 from A to C
Move disk 1 from B to A
Move disk 2 from B to C
Move disk 1 from A to C
*/
