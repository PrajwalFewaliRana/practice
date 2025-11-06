 #include <stdio.h> 
#include <string.h> 
#include <stdbool.h> 
 
// Simulate NFA: accept if "ab" appears anywhere 
 
bool simulateNFA(char *input, int pos, int state) { 
    if (pos == strlen(input)) { 
        return state == 1; 
    } 
 
    char symbol = input[pos]; 
 
    if (state == 0) { 
        if (symbol == 'a') { 
            // Two transitions: stay in q0 or go to q1 
            return simulateNFA(input, pos + 1, 0) || simulateNFA(input, pos + 1, 1); 
        } else if (symbol == 'b') { 
            return simulateNFA(input, pos + 1, 0); 
        } 
    } else if (state == 1) { 
        // Accepting state, just skip rest 
        return true; 
    } 
 
    return false; 
} 
 
int main() { 
    char input[100]; 
 
    printf("Enter a string over {a, b}: "); 
    scanf("%s", input); 
 
    if (simulateNFA(input, 0, 0)) 
        printf("String accepted by NFA (contains 'ab').\n"); 
    else 
        printf("String rejected by NFA.\n"); 
 
    return 0; 
}