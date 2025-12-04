#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int state = 0; 

    printf("Enter a string (a/b): ");
    scanf("%s", str);

    for (int i = 0; str[i] != '\0'; i++) {
        char c = str[i];

        switch (state) {
            case 0: 
                if (c == 'a') state = 1;
                else state = 4; 
                break;

            case 1: 
                if (c == 'a') state = 2;
                else state = 4;
                break;

            case 2: 
                if (c == 'b') state = 3;
                else state = 4;
                break;

            case 3: 
                if (c == 'a' || c == 'b') state = 3;
                break;

            case 4: 
                state = 4;
                break;
        }
    }

    if (state == 3)
        printf("String ACCEPTED (starts with aab)\n");
    else
        printf("String REJECTED (does not start with aab)\n");

    return 0;
}
