#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX 100

// Stack Implementation
char stack[MAX];
int top = -1;

void push(char c) {
    stack[++top] = c;
}

char pop() {
    if (top == -1) return '\0';
    return stack[top--];
}

int isEmpty() {
    return top == -1;
}

// PDA Acceptance by Empty Stack
int PDA_EmptyStack(char *input) {
    top = -1;  // reset stack

    for (int i = 0; i < strlen(input); i++) {
        if (input[i] == 'a') {
            push('a');
        } else if (input[i] == 'b') {
            if (isEmpty()) return 0; // no matching 'a' to pop
            pop();
        } else {
            return 0; // invalid symbol
        }
    }
    return isEmpty(); // accept if stack empty
}

// PDA Acceptance by Final State
int PDA_FinalState(char *input) {
    top = -1;  // reset stack
    int state = 0; // q0

    for (int i = 0; i < strlen(input); i++) {
        if (state == 0 && input[i] == 'a') {
            push('a'); // push for 'a'
        } else if (input[i] == 'b') {
            if (isEmpty()) return 0;
            pop();
            state = 1; // move to final state candidate
        } else {
            return 0;
        }
    }
    // accept if in final state (q1) after consuming all input
    return (state == 1);
}

int main() {
    char input[MAX];
    printf("Enter string over {a,b}: ");
    scanf("%s", input);

    if (PDA_EmptyStack(input))
        printf("Accepted by PDA (Empty Stack)\n");
    else
        printf("Rejected by PDA (Empty Stack)\n");

    if (PDA_FinalState(input))
        printf("Accepted by PDA (Final State)\n");
    else
        printf("Rejected by PDA (Final State)\n");

    return 0;
}