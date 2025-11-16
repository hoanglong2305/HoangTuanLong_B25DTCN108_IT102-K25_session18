#include<stdio.h>

void printArr(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("arr[%d]: %d\n", i, *(arr + i));
    }
}


int main() {
    int numbers[] = {100, 200, 300, 400, 500};
    int n = sizeof(numbers) / sizeof(numbers[0]);

    printArr(numbers, n);

    return 0;
}
