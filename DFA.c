#include <stdio.h> 
#include <string.h> 
 
int main() { 
    char input[100]; 
    int state = 0;  // q0 
 
    printf("Enter a binary string: "); 
    scanf("%s", input); 
 
    for (int i = 0; i < strlen(input); i++) { 
        char symbol = input[i]; 
        switch (state) { 
            case 0: 
                state = (symbol == '0') ? 1 : 0; 
                break; 
            case 1: 
                state = (symbol == '0') ? 1 : 2; 
                break; 
            case 2: 
                state = (symbol == '0' || symbol == '1') ? 0 : state; 
                break; 
            default: 
                printf("Invalid state\n"); 
                return 1; 
        } 
    } 
 
    if (state == 2) 
        printf("String accepted by DFA (ends with 01).\n"); 
    else 
        printf("String rejected by DFA.\n"); 
 
    return 0; 
}