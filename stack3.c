#include <stdio.h>
#include <math.h>  
#define MAX 5
int stack[MAX], top = -1;
void push(int m){
    if(top == MAX - 1)  
        printf("\nStack overflow\n");
    else 
        stack[++top] = m; 
}
int pop(){
    return (top == -1) ? printf("\nStack underflow\n"), -1 : stack[top--];
}
void display(){
    if (top == -1)  
        printf("\nStack is empty\n");
    else{
        printf("\nStack elements: ");
        for(int i=top; i>=0; i--)
			printf("%d", stack[i]);
    }
}
void palindrome(){
    int n, num=0, i=0;
    printf("\nEnter a number: ");
    scanf("%d", &n); 
    for (int temp=n; temp!=0; temp/=10)
        push(temp%10);
    while (top!=-1)//loop till stack is empty
        num += pop() * (int)pow(10, i++);
    printf(n==num ? "\nThe number is a palindrome\n" : "\nThe number is not a palindrome\n");
}
int main() {
    int choice=0, val;
    while (choice!=5) {
        printf("\n1. Push  2. Pop  3. Display  4. Palindrome \nEnter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter a value: ");
                scanf("%d", &val);
                push(val);
                break;
            case 2:
                if ((val = pop()) != -1)
                    printf("\nPopped value: %d\n", val);
                break;
            case 3:
                display();
                break;
            case 4:
                palindrome();
                break;
            default: return 0;
        }
    }
}