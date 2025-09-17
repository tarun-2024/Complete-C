#include<stdio.h>
// Call by value
int square(int n){
    n = n * n;
    printf("The square is : %d \n", n);
}
// call by Reference
int squareRef(int *n){
    *n = (*n) * (*n);
    printf("Square is : %d \n", *n);
}
int main(){
    int n = 5;
    square(n);
    printf("The vlaue of n is : %d \n", n);
    squareRef(&n);
    printf("The value of n is now become  : %d \n", n);
    return 0;
}