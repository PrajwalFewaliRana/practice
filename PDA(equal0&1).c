#include <stdio.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;


void push(char x) {
    if (top < MAX - 1) {
        stack[++top] = x;
    }
}

char pop() {
    if (top >= 0) {
        return stack[top--];
    }
    return '\0'; 
}

// PDA simulation
int isAccepted(char *str) {
    for (int i = 0; str[i] != '\0'; i++) {
        char symbol = str[i];

        if (symbol != '0' && symbol != '1') {
            return 0; 
        }

        if (symbol == '0') {
            push('0');
        } else if (symbol == '1') {
            if (top != -1 && stack[top] == '0')
                pop();
            else
                push('1');
        }
    }

    return top == -1; 
}

int main() {
    char input[100];

    printf("Enter a binary string (0s and 1s): ");
    scanf("%s", input);

    if (isAccepted(input))
        printf("String ACCEPTED (equal number of 0s and 1s)\n");
    else
        printf("String REJECTED (not equal number of 0s and 1s)\n");

    return 0;
}
