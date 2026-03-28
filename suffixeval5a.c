#include <stdio.h>
#include <ctype.h>
#include <math.h>
int stack[100], top = -1;
void push(int num) {
    stack[++top] = num;
}
int pop() {
    return stack[top--];
}
int eval(int a, char op, int b) {
    if (op == '+') return a + b;
    if (op == '-') return a - b;
    if (op == '*') return a * b;
    if (op == '/') return a / b;
    if (op == '%') return a % b;
    if (op == '^') return (int)pow(a, b);
    return 0;  // Just in case
}
int posteval(char* postfix) {
    for (int i = 0; postfix[i] != '\0'; i++) {
        if (isdigit(postfix[i])) {
            push(postfix[i] - '0');  // Convert char to int
        } else {
            int b = pop();
            int a = pop();
            push(eval(a, postfix[i], b));
        }
    }
    return pop();
}
int main() {
    char postfix[100];
    printf("Enter postfix expression: ");
    scanf("%s", postfix);
    printf("Result: %d\n", posteval(postfix));
    return 0;
}