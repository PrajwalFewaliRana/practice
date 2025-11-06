#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX 100

// Simple CFG: S -> aSb | ab
// Leftmost and Rightmost Derivation Simulation

// Function to perform leftmost derivation
void leftmostDerivation(char str[], char target[]) {
    printf("\nLeftmost Derivation:\n");
    printf("%s\n", str);

    while (strchr(str, 'S')) {
        char newStr[MAX] = "";
        int i, replaced = 0;

        for (i = 0; str[i] != '\0'; i++) {
            if (!replaced && str[i] == 'S') {
                // --- Apply production ---
                if (strchr(str + i + 1, 'S')) {
                    // If another S remains later, expand with aSb
                    strcpy(newStr, "aSb");
                } else {
                    // If this is the last S, replace with ab
                    strcpy(newStr, "ab");
                }
                strcat(newStr, str + i + 1);
                replaced = 1;
                break;
            } else {
                strncat(newStr, &str[i], 1);
            }
        }

        strcpy(str, newStr);
        printf("%s\n", str);

        if (strcmp(str, target) == 0) break; // Stop when target string found
    }
}

// Function to perform rightmost derivation
void rightmostDerivation(char str[], char target[]) {
    printf("\nRightmost Derivation:\n");
    printf("%s\n", str);

    while (strchr(str, 'S')) {
        char newStr[MAX] = "";
        int i, replaced = 0;

        for (i = strlen(str) - 1; i >= 0; i--) {
            if (!replaced && str[i] == 'S') {
                // --- Apply production ---
                strncpy(newStr, str, i);
                newStr[i] = '\0';

                if (strchr(str, 'S') && i != (int)strlen(str) - 1) {
                    strcat(newStr, "aSb");
                } else {
                    strcat(newStr, "ab");
                }

                strcat(newStr, str + i + 1);
                replaced = 1;
                break;
            }
        }

        strcpy(str, newStr);
        printf("%s\n", str);

        if (strcmp(str, target) == 0) break;
    }
}

int main() {
    char start[MAX] = "S";
    char target[MAX] = "aabb";  // target string we want to derive

    printf("Context Free Grammar Simulation\n");
    printf("Grammar: S -> aSb | ab\n");

    leftmostDerivation(start, target);

    strcpy(start, "S");
    rightmostDerivation(start, target);

    return 0;

}