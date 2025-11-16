#include <stdio.h>

void calculateSum(int *p_n1, int *p_n2, int *p_sum) {
    *p_sum = *p_n1 + *p_n2;
}

int main() {
    int num1 = 70;
    int num2 = 30;

    int sum_result = 0;
    calculateSum(&num1, &num2, &sum_result);

    printf("Ket qua: %d\n", sum_result);

    return 0;
}
