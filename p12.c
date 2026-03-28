#include <stdio.h>
#define MAX 10
int L[MAX];
void display() {
    printf("\nHash Table Contents:\n");
    for (int i = 0; i < MAX; i++) {
        printf("Index %d: %d\n", i, L[i]);
    }
}
void linear_probe(int addr, int num) {
    int i = addr;
    while (L[i] != -1) {
        printf("Collision at index %d\n", i);
        i = (i + 1) % MAX;  // Probe the next index (wrap around if necessary)
        if (i == addr) {  // Table is full
            printf("Hash table is full. Cannot insert %d.\n", num);
            return;
        }
    }
    L[i] = num;  // Insert element
    printf("Inserted %d at index %d\n", num, i);
}
int main() {
    int num, addr, input;
    for (int i = 0; i < MAX; i++) {
        L[i] = -1;//table initialized to empty
    }
    do {
        printf("\nEnter number to insert: ");
        scanf("%d", &num);
        addr = num % MAX;  // Hash function
        linear_probe(addr, num);
        display();  // Show the hash table after insertion
        printf("\nEnter 1 to continue, 0 to exit: ");
        scanf("%d", &input);
    } while (input == 1);
    return 0;
}