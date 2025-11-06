#include <stdio.h> 
#include <string.h> 
int nfaMatch(const char *text, const char *pattern) { 
int n = strlen(text); 
int m = strlen(pattern); 
for (int i = 0; i <= n - m; i++) { 
int j; 
for (j = 0; j < m; j++) { 
if (text[i + j] != pattern[j]) break; 
} 
if (j == m) return 1; 
} 
return 0; 
} 
int main() { 
char text[100], pattern[100]; 
printf("Enter text: "); 
fgets(text, sizeof(text), stdin); 
text[strcspn(text, "\n")] = '\0';  
printf("Enter pattern to search: "); 
fgets(pattern, sizeof(pattern), stdin); 
pattern[strcspn(pattern, "\n")] = '\0'; 
if (nfaMatch(text, pattern)) { 
printf("Pattern found in text!\n"); 
} else { 
printf("Pattern NOT found in text.\n"); 
} 
return 0; 
}