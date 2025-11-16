#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100];
    char reverseString[100];

    printf("Nhap vao mot chuoi: ");

    fgets(inputString, 100, stdin);
    inputString[strcspn(inputString, "\n")] = '\0';

    int len = strlen(inputString);
    char *p_src = inputString + len - 1;
    char *p_dest = reverseString;

    for (int i = 0; i < len; i++) {
        *p_dest = *p_src;
        p_dest++;
        p_src--;
    }

    *p_dest = '\0';

    printf("Chuoi goc: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;
}
