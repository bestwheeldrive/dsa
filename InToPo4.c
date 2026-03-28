#include <stdio.h>
#include <ctype.h>
char stack[100];
int top = -1;
int precedence(char c) {
    if (c == '^') return 3;
    if (c == '*' || c == '/' || c == '%') return 2;
    if (c == '+' || c == '-') return 1;
    return 0;
}
void push(char c) {
    stack[++top] = c;
}
char pop() {
    return stack[top--];
}
void infixToPostfix(char *infix, char *postfix){
    int i=0, k=0;//i is to read chars from infix expr and k is for postfix
    char symbol;
    push('#');//used to mark bottom of stack make sure its never empty
    while((symbol = infix[i++]) != '\0'){
        if(isalnum(symbol)){ //isalnum used to check if something is upper lower case or digit 
            postfix[k++] = symbol; 
        } else if(symbol == '('){
            push(symbol);  
        } else if(symbol == ')'){
            while(stack[top] != '(')  
                postfix[k++] = pop();
            pop();  
        } else{  
            while(precedence(stack[top]) >= precedence(symbol)) 
                postfix[k++] = pop();
            push(symbol);  
        }
    }
    while(stack[top] != '#')  
        postfix[k++] = pop();
    postfix[k] = '\0';  
}
int main(){
    char infix[100], postfix[100];
    printf("Enter infix expression: ");
    scanf("%s", infix);  
    infixToPostfix(infix, postfix); 
    printf("Postfix expression: %s\n", postfix); 
    return 0;
}