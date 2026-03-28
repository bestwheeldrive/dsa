#include <stdio.h>
int moveCount = 0;
void toh(int n, char from, char to, char aux) {
    if (n == 0) return; // Base case: no disks to move
    toh(n - 1, from, aux, to); // Move n-1 disks to auxiliary
    printf("Move disk %d from %c to %c\n", n, from, to); // Move nth disk to destination
    moveCount++; // Increment move counter
    toh(n - 1, aux, to, from); // Move n-1 disks to destination
}
int main() {
    int n;
    printf("Enter number of disks: ");
    scanf("%d", &n);
    toh(n, 'A', 'C', 'B'); // Solve for n disks
    printf("Total moves: %d\n", moveCount); // Display total moves
    return 0;
}