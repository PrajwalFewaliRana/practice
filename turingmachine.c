#include <stdio.h>
#include <string.h>

#define MAX 100

// Simulates a simple TM for L = { a^n b^n }
int turingMachine(char tape[]) {
    int head = 0;  // tape head position
    int state = 0; // start state

    while (1) {
        switch (state) {
            case 0: // look for 'a'
                if (tape[head] == 'a') {
                    tape[head] = 'X'; // mark a
                    head++;
                    state = 1; // go find b
                } else if (tape[head] == 'Y' || tape[head] == '\0') {
                    state = 3; // accept
                } else {
                    state = 4; // reject
                }
                break;

            case 1: // scan right to find 'b'
                if (tape[head] == 'a' || tape[head] == 'X') {
                    head++;
                } else if (tape[head] == 'b') {
                    tape[head] = 'Y'; // mark b
                    head--;
                    state = 2; // go back left
                } else if (tape[head] == 'Y') {
                    head++;
                } else if (tape[head] == '\0') {
                    state = 4; // no 'b' found → reject
                }
                break;

            case 2: // move left until first X, then restart
                if (tape[head] == 'X') {
                    head++;    // move right from X
                    state = 0; // restart
                } else if (head > 0) {
                    head--;    // keep moving left
                } else {
                    state = 0; // reached left end
                }
                break;

            case 3: // accept state
                return 1;

            case 4: // reject state
                return 0;
        }
    }
}

int main() {
    char tape[MAX];
    printf("Enter input string (over {a,b}): ");
    scanf("%s", tape);

    if (turingMachine(tape))
        printf("String ACCEPTED by Turing Machine.\n");
    else
        printf("String REJECTED by Turing Machine.\n");
    return 0;
}