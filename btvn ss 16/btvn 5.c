#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Rikkei Education is awesome";
    int count = 0;

    printf("Chu?i dã khai báo: %s\n", str);

    if (strlen(str) > 0) {
        count = 1; 
        for (int i = 0; i < strlen(str); i++) {
            if (str[i] == ' ' && str[i+1] != ' ' && str[i+1] != '\0') {
                count++;
            }
        }
    }

    printf("So ti trong chuoi: %d\n", count);

    return 0;
