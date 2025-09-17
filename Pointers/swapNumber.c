#include <stdio.h>
// void swapNumber(int *a, int *b)
// {
//     // *a = *a + *b;
//     // *b = *a - *b;
//     // *a = *a - *b;

//     int temp = *a;
//     *a = *b;
//     *b = temp;
// }
void add(int n) // Call by value 
{
    printf("%u\n", &n);
}
void addRef(int *n){
    printf("%u", n);
}
int main(){
    // int a = 5, b = 10;
    // swapNumber(&a, &b);
    // printf("a = %d\n", a);
    // printf("b = %d\n", b);


    int i = 5;
    printf("%u\n", &i);
    add(i);// call by value 
    addRef(&i);// call by reference
    return 0 ;
}