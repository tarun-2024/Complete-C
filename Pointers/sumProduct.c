#include<stdio.h>
void doWork(int a, int b, int *sum, int *prod, int *avg);

int main(){
    int a, b, sum, prod, avg;
    printf("Enter the value of a : ");
    scanf("%d", &a);
    printf("Enter the value of b : ");
    scanf("%d", &b);
    doWork(a, b, &sum, &prod, &avg);
    printf("The Sum of %d and %d is : %d \n", a, b, sum);
    printf("The Product of %d and %d is : %d \n", a, b, prod);
    printf("The Average of %d and %d is : %d \n", a, b, avg);





    return 0;
}
void doWork(int a, int b, int *sum, int *prod, int *avg){
    *sum = a + b;
    *prod = a * b;
    *avg = (a + b)/2;
}
