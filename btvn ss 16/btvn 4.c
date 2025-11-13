#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Rikkei Education";
    char ch;
    int count = 0;

    printf("ChuOi dã khai báo: %s\n", str);

    printf("NhAp mOt ký t? b?t k?: ");
    scanf("%c", &ch);

    for (int i = 0; i < strlen(str); i++) {
        if (str[i] == ch) {
            count++;
        }
    }

    printf("Ký tU '%c' xuAt hiEn %d lAn trong chuOi.\n", ch, count);

    return 0;
}
