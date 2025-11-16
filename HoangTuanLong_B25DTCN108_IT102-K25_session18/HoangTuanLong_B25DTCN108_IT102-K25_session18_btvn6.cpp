#include <stdio.h>

int findElement(int *arr, int size, int valueToFind) {
        if (arr[i] == valueToFind) {
            return i;
        }
    }
    return -1;
}

int main() {
    int numbers[] = {1, 2, 4, 5, 6, 7};
    int valueFind = 7;
    
    int n = sizeof(numbers) / sizeof(numbers[0]);
    int position = findElement(numbers, n, valueToFind);

    printf("Mang: [1, 2, 4, 5, 6, 7]\n");
    printf("Gia tri can tim: %d\n", valueToFind);
    printf("Ket qua can tim: %d\n", position);

    valueToFind = 3;
    position = findElement(numbers, n, valueToFind);
    printf("\nGia tri can tim: %d\n", valueToFind);
    printf("Ket qua can tim: %d\n", position);

    return 0;
}
