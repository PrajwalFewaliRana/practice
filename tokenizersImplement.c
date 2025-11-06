// Write programs for implementing Tokenizers like for valid C-identifiers, Keywords, e-mail validators, 
// phone number etc.
#include <stdio.h> 
#include <string.h> 
#include <ctype.h> 
char *keywords[] = { 
   "auto","break","case","char","const","continue","default","do","double", 
   "else","enum","extern","float","for","goto","if","int","long","register", 
   "return","short","signed","sizeof","static","struct","switch","typedef", 
   "union","unsigned","void","volatile","while" 
}; 
int numKeywords = 32; 
int isKeyword(const char *word) { 
  for (int i = 0; i < numKeywords; i++) { 
   if (strcmp(word, keywords[i]) == 0) { 
    return 1; 
   } 
  } 
  return 0; 
} 
int isValidIdentifier(const char *id) { 
if (!isalpha(id[0]) && id[0] != '_') return 0; 
for (int i = 1; id[i]; i++) { 
if (!isalnum(id[i]) && id[i] != '_') return 0; 
} 
return 1; 
} 
int isValidEmail(const char *email) { 
int atCount = 0, dotAfterAt = 0; 
for (int i = 0; email[i]; i++) { 
if (email[i] == '@') { 
atCount++; 
if (atCount > 1) return 0; 
} else if (email[i] == '.' && atCount == 1) { 
dotAfterAt = 1; 
} 
} 
return atCount == 1 && dotAfterAt; 
} 
int isValidPhone(const char *phone) { 
if (strlen(phone) != 10) return 0; 
for (int i = 0; phone[i]; i++) { 
if (!isdigit(phone[i])) return 0; 
} 
return 1; 
} 
int main() { 
char input[100]; 
printf("Enter a string: "); 
scanf("%s", input); 
if (isKeyword(input)) { 
printf("'%s' is a C keyword.\n", input); 
} else if (isValidIdentifier(input)) { 
printf("'%s' is a valid C identifier.\n", input); 
} else if (isValidEmail(input)) { 
printf("'%s' is a valid email.\n", input); 
} else if (isValidPhone(input)) { 
printf("'%s' is a valid phone number.\n", input); 
} else { 
printf("'%s' does not match any token type.\n", input); 
} 
return 0; 
} 
