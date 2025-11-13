#include <stdio.h>
#include <string.h>
#include <ctype.h>  

int main() {
    char str[] = "Rikkei Education 2024!";
    int count = 0;

    printf("Chuoi da khai bao: %s\n", str);

    for (int i = 0; i < strlen(str); i++) {
        if (isalpha(str[i])) {  
            count++;
        }
    }

    printf("So ky tu là chu cai trong chuoi: %d\n", count);

    return 0;
