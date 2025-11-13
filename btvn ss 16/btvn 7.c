#include <stdio.h>
#include <string.h>
#include <ctype.h> 

int main() {
    char str[] = "Hello my gmail is test123@gmail.com!";
    int letters = 0, digits = 0, specials = 0;

    printf("Chu?i dã khai báo: %s\n", str);

    for (int i = 0; i < strlen(str); i++) {
        if (isalpha(str[i])) {
            letters++;   
        } else if (isdigit(str[i])) {
            digits++;   
        } else if (!isspace(str[i])) {
            specials++;  
        }
    }

    printf("So ky tu là chu cái: %d\n", letters);
    printf("So ký tu là chu so: %d\n", digits);
    printf("So ký tu dac biet: %d\n", specials);

    return 0;
    }
