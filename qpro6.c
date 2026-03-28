#include <stdio.h>
#define MAX 5
int cq[MAX],front=0,rear = -1,count=0;
void insert(int elem) {
    if (count==MAX) {
        printf("\nQueue is full\n");
    } else {
        rear=(rear+1)%MAX;
        cq[rear] = elem;
        count++;
    }
}
void delete() {
    if (count==0) {
        printf("\nQueue is empty\n");
    } else {
        printf("\nElement '%d' deleted from the queue.\n", cq[front]);
        front=(front+1)%MAX;
        count--;
    }
}
void display() {
    if (count== 0) {
        printf("\nQueue is empty.\n");
        return;
    }
    printf("queue elememhts are:");
    for(int i=0;i<count;i++){
    	printf("%d",cq[(front+i)%MAX]);
	}
	printf("\n");
}
int main() {
    int choice,elem;
    while (1) {
        printf("\nMenu:\n");
        printf("1. Insert Element into Circular Queue\n");
        printf("2. Delete Element from Circular Queue\n");
        printf("3. Display Circular Queue\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter the element to insert: ");
                scanf(" %d", &elem);  
                insert(elem);
                break;
            case 2:
                delete();
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice");
        }
    }
}
