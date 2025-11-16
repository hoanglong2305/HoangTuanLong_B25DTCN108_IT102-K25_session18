#include<stdio.h>

void sortArray(int *arr, int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}


int main() {
    int myNumbers[] = {64, 34, 25, 12, 22, 11, 90};
    int size = sizeof(myNumbers) / sizeof(myNumbers[0]);

    sortArray(myNumbers, size);
    printf("\nMang sau khi sap xep: ");
    printArray(myNumbers, size);

    return 0;
}
