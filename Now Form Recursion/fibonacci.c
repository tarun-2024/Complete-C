#include<stdio.h>
int fiboUsingRecursion(int a);
int fiboSpeceficTerm(int a);
int fiboNthTerm(int a);
int main(){
    int a ;
    printf("Enter the value of Number : ");
    scanf("%d", &a);

    // int fibonacchiSeries = fibo(a);
    // printf("Your Fibonacchi Series of %d is %d", a, fibonacchiSeries);

    int fibonacchiSpeceficTerm = fiboSpeceficTerm(a);
    printf("The value of %d is %d", a, fibonacchiSpeceficTerm);
    return 0;
}
// int fiboUsingRecursion(int a){
//     if (a == 0)
//     {
//         return 0;
//     }
//     else if (a == 1)
//     {
//         return 1;
//     }
//     else 
//     return fibo(a - 1) + fibo (a - 2);
// }
int fiboSpeceficTerm(int n){
    if (n == 0)
    {
        return 0;
    }
    else if (n == 1)
    {
        return 1;
    }
    int a = 0, b = 1, next;
    for (int  i = 2; i <= n; i++)
    {
        next = a + b;
        a = b;
        b = next;
    }
    return next;
}
// int fiboNthTerm(int a){

// }