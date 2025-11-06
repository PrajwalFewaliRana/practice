#include <stdio.h> 
#include <string.h> 
#include <stdbool.h> 
// Function to check prefix 
bool isPrefix(const char* str, const char* prefix) { 
    while (*prefix) { 
        if (*str != *prefix) return false; 
        str++; 
        prefix++; 
    } 
    return true; 
} 
// Function to check suffix 
bool isSuffix(const char* str, const char* suffix) { 
    int lenStr = strlen(str); 
    int lenSuf = strlen(suffix); 
    if (lenSuf > lenStr) return false; 
    return strcmp(str + lenStr - lenSuf, suffix) == 0; 
} 
// Main function 
int main() { 
    char str[100], word[100]; 
 
    printf("Enter the main string: "); 
    scanf("%s", str); 
    printf("Enter the word to check: "); 
    scanf("%s", word); 
 
    // Check prefix 
    if (isPrefix(str, word)) 
        printf("✔ \"%s\" is a PREFIX of \"%s\"\n", word, str); 
    else 
        printf("✘ \"%s\" is NOT a prefix of \"%s\"\n", word, str); 
 
    // Check suffix 
    if (isSuffix(str, word)) 
        printf("✔ \"%s\" is a SUFFIX of \"%s\"\n", word, str); 
    else 
        printf("✘ \"%s\" is NOT a suffix of \"%s\"\n", word, str); 
 
    // Check substring 
    if (strstr(str, word)) 
        printf("✔ \"%s\" is a SUBSTRING of \"%s\"\n", word, str); 
    else 
        printf("✘ \"%s\" is NOT a substring of \"%s\"\n", word, str); 
    return 0; 
}