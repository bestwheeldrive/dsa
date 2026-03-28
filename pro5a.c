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
    switch (op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': return a / b;
        case '%': return a % b;
        case '^': return (int)pow(a, b); 
    }
}
int posteval(char* postfix) {
    int op1, op2,i;
    for (i = 0; postfix[i] != '\0'; i++) {
        if (isdigit(postfix[i]))
			push(postfix[i]-'0');
		else{
			op2=pop();
			op1=pop();
			push(eval(op1,postfix[i],op2));
		}
	}
	return pop();
}
int main() {
    char postfix[100];
    printf("Enter a valid postfix expression: ");
    scanf("%s", postfix);
    printf("Evaluated expression is: %d\n", posteval(postfix));
    return 0;
}