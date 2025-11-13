#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    char ch;

    printf("Nh?p chu?i: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = 0;

    printf("Nh?p ký t? c?n xóa: ");
    scanf("%c", &ch);

    int j = 0;
    for (int i = 0; i < strlen(str); i++) {
        if (str[i] != ch) {
            str[j++] = str[i];
        }
    }
    str[j] = '\0'; 

    printf("Chu?i sau khi xóa ký t? '%c': %s\n", ch, str);

    return 0;	
