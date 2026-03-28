#include <stdio.h>
#include <ctype.h>
char stack[100];
int top = -1;
int prec(char c) {
	switch(c){
		case '^': return 3;
		case '*' : case '/' : case '%' : return 2;
		case '+' : case '-' : return 1;
		case '#' : case '(' : return 0; 
	}
}
void push(char op) {
    stack[++top] = op;
}
char pop() {
    return (stack[top--]);
}
void infixToPostfix(char *infix, char *postfix) {
    int i,k = 0;
    char op,symbol;
    push('#');
    for(i=0;infix[i]!='\0';i++){
    	symbol=infix[i];
    	if (isalnum(symbol)) {  
            postfix[k++] = symbol;
        }
         else if (symbol == '(') {
            push(symbol);
        } 
        else if (symbol == ')') 
        	while ((op = pop()) != '(')
        		postfix[k++]=op;
        else {
            while (prec(stack[top]) >= prec(symbol))
				postfix[k++] = pop();
            push(symbol);
        }
	}
    while (stack[top]!='#')
        postfix[k++] = pop();
    postfix[k] = '\0'; 
}
int main() {
    char infix[100], postfix[100];
    printf("Enter infix expression: ");
    scanf("%s",infix);
    infixToPostfix(infix, postfix);
    printf("Postfix expression: %s\n", postfix);
}