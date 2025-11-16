#include<stdio.h>

int main() {
    int number = 100;
    int *numberPtr = &number;
    
    printf("Gia tri cua number: %d\n",&number);
    printf("Gia tri cua number thong qua con tro: %d\n", *numberPtr);

    return 0;
}
