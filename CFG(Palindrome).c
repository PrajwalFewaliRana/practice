#include <stdio.h>
#include <string.h>

int isPalindrome(char *s) {
    int i = 0, j = strlen(s) - 1;
    
    while (i < j) {
        if (s[i] != s[j]) {
            return 0; 
        }
        i++;
        j--;
    }
    return 1; 
}

int main() {
    char str[100];
    
    printf("Enter a binary string (0s and 1s): ");
    scanf("%s", str);

    if (isPalindrome(str))
        printf("String ACCEPTED by the CFG (Palindrome)\n");
    else
        printf("String REJECTED by the CFG (Not a palindrome)\n");

    return 0;
}
