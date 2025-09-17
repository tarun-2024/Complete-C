#include<stdio.h>
int main(){
    // Basic parts
    // 1. Syntax and definition
    // int age = 22;
    // int *ptr = &age;
    // int _age = *ptr;
    // printf("The value at address %p is : %d", ptr, _age);

    // 2. Format Specifier
    // int _1age = 23;
    // int *ptr = &_1age;
    // int _2age = *ptr;
    // int *_3age = ptr;
    // printf("The address of _1age is : %p \n", ptr);
    // printf("The address of _1age is : %u \n", ptr);   // This %u(unsigned) convert hexadecimal form to interger 
    // printf("The address of ptr is : %p \n", &ptr);
    // printf("The address of _1age is : %p \n", _3age);
    // printf("The value at address %p is : %d \n", ptr, _2age);
    // printf("The value at address %u is : %d \n", ptr, *ptr);
    // printf("The value at address %u is : %d \n", ptr, *(&_1age));


    // // 3. Question
    // int x;
    // int *ptr = &x;
    // *ptr = 0; // Important line --> Store value indirectly in x 
    // printf("Value of x is %d \n", x);
    // printf("Value of x is(another way) %d \n", *ptr);

    // *ptr += 5; // This means x += 5 or x = x + 5;
    // printf("Now value of x : %d \n", x);
    // printf("Now vlaue of x(another Way) : %d \n", *ptr);

    // (*ptr)++; // This means x = x + 1; or x++ or x += 1;
    // printf("Now value of x : %d \n", x);
    // printf("Now vlaue of x(another Way) : %d \n", *ptr);

    // Pointer to pointer 
    // Example : print value of i through pointer to pointer 
    // int i = 4;
    // int *ptr = &i;
    // int **pptr = &ptr;
    // printf("The address of ptr is : %u \n", pptr);
    // printf("The address of pptr is : %u \n", &pptr);
    // printf("The address of i is : %u \n", ptr);
    // printf("The value of ptr through pptr is : %u \n", *pptr);
    // printf("The value of i through pptr is : %d", **pptr);


    return 0;
}