#include <stdio.h>
#define MAX 5
int cq[MAX], front=0, rear=-1, count=0;
void insert(int elem) {
    if (count==MAX) {
        printf("Queue is full\n");
        return;
    }
    rear = (rear + 1) % MAX;//ensure it wraps back to start of array
    cq[rear] = elem;
    count++;
}
void delete() {
    if (count==0) {
        printf("Queue is empty\n");
        return;
    }
    printf("Deleted: %d\n", cq[front]);
    front = (front+1) % MAX;
    count--;
}
void display() {
    if (count==0) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue: ");
    for (int i=0; i<count; i++) 
        printf("%d ", cq[(front + i) % MAX]);
    printf("\n");
}
int main() {
    int choice, elem;
    while (1) {
        printf("\n1. Insert\n2. Delete\n3. Display\n4. Exit\nChoice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter element: ");
                scanf("%d", &elem);
                insert(elem);
                break;
            case 2: delete(); break;
            case 3: display(); break;
            case 4: return 0;
            default: printf("Invalid choice\n");
        }
    }
}