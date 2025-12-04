#include <stdio.h>

int main() {
    char str[100];
    int state = 0;  

    printf("Enter a binary string (0s and 1s): ");
    scanf("%s", str);

    for (int i = 0; str[i] != '\0'; i++) {
        char c = str[i];

        if (c != '0' && c != '1') {
            printf("Invalid input. Only 0 and 1 allowed.\n");
            return 0;
        }

        switch(state) {
            case 0:  
                if (c == '0') state = 1;
                else state = 0;
                break;

            case 1:  
                if (c == '0') state = 1;
                else state = 2;
                break;

            case 2:  
                if (c == '0') state = 1;
                else state = 3;
                break;

            case 3:  
                if (c == '0') state = 1;
                else state = 0;
                break;
        }
    }

    if (state == 3)
        printf("String ACCEPTED (ends with 011)\n");
    else
        printf("String REJECTED (does not end with 011)\n");

    return 0;
}
