// File: 3_shunting_yard.c
#include <stdio.h>
#include <ctype.h>

// Global stack for operators
char stack[100];
int top = -1;

/**
 * @brief Pushes an operator onto the stack.
 */
void push(char x) { stack[++top] = x; }

/**
 * @brief Pops an operator from the stack.
 */
char pop() { return (top == -1) ? -1 : stack[top--]; }

/**
 * @brief Returns the precedence of an operator.
 */
int priority(char x) {
    if(x == '(') return 0;
    if(x == '+' || x == '-') return 1;
    if(x == '*' || x == '/') return 2;
    return 0;
}

int main() {
    char exp[] = "a+b*(c^d-e)";
    char *e, x;
    e = exp;
    
    printf("Infix Expression: %s\n", exp);
    printf("Postfix Expression: ");
    
    while(*e != '\0') {
        if(isalnum(*e)) {
            // If the character is an operand, print it
            printf("%c", *e);
        } else if(*e == '(') {
            // If it's an opening parenthesis, push it
            push(*e);
        } else if(*e == ')') {
            // If it's a closing parenthesis, pop until opening parenthesis is found
            while((x = pop()) != '(') printf("%c", x);
        } else {
            // If it's an operator, pop operators with higher or equal precedence
            while(top != -1 && priority(stack[top]) >= priority(*e)) {
                printf("%c", pop());
            }
            push(*e);
        }
        e++;
    }
    
    // Pop all remaining operators from the stack
    while(top != -1) printf("%c", pop());
    printf("\n");
    
    return 0;
}
