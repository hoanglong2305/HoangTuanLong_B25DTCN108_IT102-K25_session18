#include<stdio.h>

void swap(int *p_num1, int *p_num2) {
    int temp = *p_num1;
    *p_num1 = *p_num2;
    *p_num2 = temp;
}

int main(){
	int a = 5;
	int b = 10;
	
	swap(&a, &b);
	printf("a = %d\n", a);
    printf("b = %d\n", b);
	
}
