#include <stdio.h> 
#include <regex.h> 
int main() { 
regex_t regex; 
int ret; 
char email[100]; 
printf("Enter email: "); 
scanf("%s", email); 
// Very simple email regex: <text>@<text>.<text> 
char *pattern = "^[A-Za-z0-9._%+-]+@[A-Za-z0-9.-]+\\.[A-Za-z]{2,}$"; 
ret = regcomp(&regex, pattern, REG_EXTENDED); 
if (ret) { 
printf("Could not compile regex\n"); 
return 1; 
} 
ret = regexec(&regex, email, 0, NULL, 0); 
if (!ret) { 
printf("Valid email.\n"); 
} else if (ret == REG_NOMATCH) { 
printf("Invalid email.\n"); 
} else { 
printf("Regex match failed.\n"); 
} 
regfree(&regex); 
return 0; 
}