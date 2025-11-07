#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char x) {
    stack[++top] = x;
}

char pop() {
    if (top == -1)
        return -1;
    else
        return stack[top--];
}

int priority(char x) {
    if (x == '(')
        return 0;
    if (x == '+' || x == '-')
        return 1;
    if (x == '*' || x == '/')
        return 2;
    if (x == '^')
        return 3;
    return 0;
}

int main() {
    char infix[MAX], postfix[MAX];
    char *e, x;
    int i = 0, j = 0;

    printf("Enter the infix expression: ");
    scanf("%s", infix);

    e = infix;

    while (*e != '\0') {
        if (isalnum(*e)) {
            postfix[j++] = *e;
        } else if (*e == '(') {
            push(*e);
        } else if (*e == ')') {
            while ((x = pop()) != '(')
                postfix[j++] = x;
        } else {
            while (priority(stack[top]) >= priority(*e))
                postfix[j++] = pop();
            push(*e);
        }
        e++;
    }

    while (top != -1) {
        postfix[j++] = pop();
    }
    postfix[j] = '\0';
    
    printf("Postfix expression: %s\n", postfix);
    return 0;
}
