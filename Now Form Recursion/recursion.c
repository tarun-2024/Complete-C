#include<stdio.h>
int factorial(int a); // Prototype Declaration
int patternPrinting(int n);
int main(){
    // Fectorial Using Recursion
    int a = 3;
    // int fac = factorial(a);
    // printf("The factorial of %d is : %d", factorial(a)); // Function Calling
    patternPrinting(a);


    // Pattern Printing Using Recursion
    return 0;
}
// Function Declaration
int factorial(int a){
    printf("calling Factorial : %d \n", a);
    if (a == 0 || a == 1)
    {
        return 1;
    }
    else{
        return a * factorial(a - 1);
    }
}

int patternPrinting(int n){
    for (int i = 1; i < 2; i++)
    {
        printf("*");
    }
    printf("\n");
}