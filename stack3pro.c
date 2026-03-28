#include <stdio.h>
#include <math.h>
#define MAX 5
int stack[MAX], top = -1;
void push(int m) {
    if (top == MAX - 1) {
        printf("\nStack overflow\n");
    } else {
        stack[++top] = m;
    }
}
int pop() {
    if (top == -1) {
        printf("\nStack underflow\n");
        return -1;
    } else {
        return stack[top--];
    }
}
void display() {
    if (top == -1) {
        printf("\nStack is empty\n");
    } else {
        printf("\nThe elements are:\n");
        for (int i=top; i>=0; i--) {
            printf("%d\n", stack[i]);
        }
    }
}
void palindrome() {
    int n, num, rem, i;
    printf("\nEnter a number: ");
    scanf("%d", &n);
    num=n;
    while(num!=0) {
        rem = num%10;
        push(rem);
        num/=10;
    }
    num=0;
    i=0;
    while(top!=-1) {
        num+=pop()*pow(10, i++);
    }
    if (n==num) {
        printf("\nThe number is a palindrome\n");
    } else {
        printf("\nThe number is not a palindrome\n");
    }
}
int main() {
    int c, m;
    while (1) {
        printf("\n1. Push  2. Pop  3. Display  4. Palindrome  5. Exit\nEnter your choice: ");
        scanf("%d", &c);
        switch (c) {
            case 1:
                printf("\nEnter an element: ");
                scanf("%d", &m);
                push(m);
                break;
            case 2:
                m = pop();
                if (m != -1) {
                    printf("\nThe popped element is %d\n", m);
                }
                break;
            case 3:
                display();
                break;
            case 4:
                palindrome();
                break;
            case 5:
                return 0;
            default:
                printf("\nInvalid choice\n");
        }
    }
}