#include <stdio.h>

void printArr(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}


void updateElement(int *arr, int newValue, int newIndex) {
    arr[newIndex] = newValue;
}


int main() {
    int myScores[] = {10, 20, 30, 40, 50};
    int size = sizeof(myScores) / sizeof(myScores[0]);
    int newValue = 99;
    int position = 2;

    updateElement(myScores, newValue, position);
    printf("Mang sau khi cap nhat vi tri %d", position);
    printArr(myScores, size);

    return 0;
}
