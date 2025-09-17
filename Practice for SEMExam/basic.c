#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

void root_Quadratic(float a, float b, float c);
int natural_Sum(int a);
int fact(int a);
int rev(int a, int reverse);
void swap(int *a, int *b);
void selectionSort(int arr[], int n);


int main()
{
    // 1. C Program to calculate average of three numbers
    /*float a, b, c;
    float avg;
    printf("Enter the Value of a, b and c : ");
    scanf("%f%f%f", &a, &b, &c);
    avg = (a+b+c)/3;
    printf("The avg of %.2f, %.2f and %.2f is : %.2f", a, b, c, avg);*/

    // 2. Write a c program to print the ASCII Value of a character
    /*char ch;
    printf("Enter a Character : ");
    scanf("%c", &ch);
    printf("The ASCII Value of %c is : %d", ch, (int)ch); */

    // 3. Write a c program to swap two numbers with and without third variable
    /*int a , b;
    int temp;
    printf("Enter the value of a and b : ");
    scanf("%d%d", &a, &b);
    temp = a;
    a = b;
    b = temp;
    printf("After Swaping Value of a and b resp : %d and %d \n", a, b);
    a = a + b;
    b = a - b;
    a = a - b;
    printf("After Swaping Value of a and b resp : %d and %d", a, b); */

    // 4. Write a c program ti calculate Fahrenheit to celsius
    /*float f, c;
    printf("Enter the Fahrenhait : ");
    scanf("%f", &f);
    c = (5.0/9.0) * (f - 32);
    printf("After Converting : %.2f ", c);*/

    // 5. Write a C program to find the size of the data types: int, float, double, and char in bytes and print it on the output screen.
    /* int a = 33;
    float b = 22.3;
    double c = 33.44;
    char ch = 'c';
    printf("Size of these %d, %d, %d, %d, ", sizeof(a), sizeof(b), sizeof(c), sizeof(ch));*/

    // 6.C Program to Print Prime Numbers From 1 to N
    /* int n, i, j, isPrime;
    printf("Enter the Value of N : ");
    scanf("%d", &n);
    printf("Prime Number from 1 to %d : \n", n);
    for(i = 2; i <= n; i++){
        isPrime = 1;
        for(j = 2; j <= i/2; j++){
            if(i % j == 0){
                isPrime = 0;
                break;
            }
        }
        if(isPrime){
            printf("%d ", i);
        }
    }
    printf("\n"); */

    // 7. C Program to Check for Odd or Even Number
    /*int num;
    printf("Enter the value of Num : ");
    scanf("%d", num);
    if(num % 2 == 0){
        printf("Number is Even !");
    }
    else
        printf("Number is Odd"); */

    // 8. Write a c program ot calculate sum of natural numbers
    /*int num, sum = 0;
    printf("Enter the value of num : ");
    scanf("%d", &num);
    for(int i = 0; i <= num; i++){
        sum = sum + i;
    }
    printf("Sum of %d natural number is : %d", num, sum); */

    // 9. Factorial Program in C
    /*unsigned long long fact = 1;
    int num;
    printf("Enter the Value of Num : ");
    scanf("%d", &num);
    for(int i = 1; i <= num; i++){
        fact = fact * i;
    }
    printf("Factorial of %d is : %d", num, fact); */

    // 10. C Program to Print Fibonacci Series
    /* int num, sum = 0, a = 0, b = 1;
    printf("Enter the value of Num : ");
    scanf("%d", &num);
    printf("Fibonacci Series Upto %dth term : \n", num);
    for(int i = 1; i <= num; i++){
        if(i == 1){
            printf("%d ", a);
            continue;
        }
        else if(i == 2){
            printf("%d ", b);
            continue;
        }
            sum = a + b;
            a = b;
            b = sum;
            printf("%d ", sum);
    } */

    // 11. C Program to Find the Sum of Fibonacci Numbers at Even Indexes up to N Terms
    /*int num, sum = 0, a = 0, b = 1, fact = 0;
    printf("Enter the value of Num : ");
    scanf("%d", &num);
    printf("Fibonacci Series Upto %dth term : \n", num);
    for(int i = 0; i < num; i++){
            if(i == 0){
                fact = 0;
                continue;
            }
            sum = a + b;
            a = b;
            b = sum;
            if(i % 2 == 0){
                fact = fact + a;
            }
    }
    printf("%d", fact); */

    // 12. C Program to Check Armstrong Number
    // int num, org, rem, i, n = 0, result = 0;
    // printf("Enter the Value of Num : ");
    // scanf("%d", &num);
    // org = num;
    // while (org != 0)
    // {
    //     org = org / 10;
    //     n++;
    // }
    // org = num;
    // while(org != 0){
    //     rem = org % 10;
    //     int power = 1;
    //     for(i = 0; i < n; i++){
    //         power = power * rem;
    //     }
    //     result = result + power;
    //     org = org / 10;
    // }
    // if(result == num){
    //     printf("The number is Armstrong.");
    // }
    // else
    //     printf("Number is not amstrong.");

    // 13. C program ot reverse a number
    /* int num, rev = 0, org;
    printf("Enter the Number you want to reverse : ");
    scanf("%d", &num);
    org = num;
    while(num != 0){
        int digit = num % 10;
        rev = rev * 10 + digit;
        num = num / 10;
    }
    printf("Reverse of %d is : %d", org, rev); */

    // 14. Write a c program to check whether a number is a palindrome of not
    /* int num, rev = 0, org;
    printf("Enter the Value of Num : ");
    scanf("%d", &num);
    org = num;
    while(num != 0){
        int digit = num % 10;
        rev = rev * 10 + digit;
        num =  num / 10;
    }
    if(rev == org){
        printf("Number is palindrome Number :)");
    }
    else
        printf("Number is not palindrome Number :( " ); */

    // 15. Prime Number Program in C
    /* int num, flag = 0;
    printf("Enter the Value of Num : ");
    scanf("%d", &num);
    for(int i = 2; i < num; i++){
        if(num % i == 0){
            flag = 1;
            break;
        }
    }
    if(flag){
        printf("Number is no a prime number : ");
    }
    else
        printf("Numbe is Prime Number : ");*/

    // 16. C Program for Quadratic Equation Roots Using Function
    /* float a, b, c;
    printf("Enter the Value of a : ");
    scanf("%f", &a);
    printf("Enter the Value of b : ");
    scanf("%f", &b);
    printf("Enter the value of c : ");
    scanf("%f", &c);
    root_Quadratic(a, b, c);*/

    // 17. C Program to Find Sum of Natural Numbers using Recursion
    /* int n, result;
    printf("Enter the value of n :");
    scanf("%d", &n);
    result = natural_Sum(n);
    printf("The Sum of First %d Natural Number is : %d", n, result); */

    // 18. Factorial Program in C using recursion
    /* int a;
    printf("Enter the value of a : ");
    scanf("%d", &a);
    int result = fact(a);
    printf("Factorial of %d is : %d", a, result); */

    // 19.  Program to Reverse a Stack using Recursion
    /* int num;
    printf("Enter the value of Num : ");
    scanf("%d", &num);
    int result = rev(num, 0);
    printf("After Reversing the number %d is : %d", num, result); */

    // 20. Print 2D array 
    /* int arr1[2][3] = {{2,3,4}, {2,3,4}};
    int i, j;
    printf("Your 2D is : \n");
    for(i = 0; i<2; i++){
        for(j = 0; j < 3; j++){
            printf("%d ", arr1[i][j]);
        }
        printf("\n");
    } */

    // 21. print 2d array take value of array from user
    /* int row, coulumn;
    printf("Enter the number of row : ");
    scanf("%d", &row);
    printf("Enter the Number of coulumn : ");
    scanf("%d", &coulumn);
    
    int arr[row][coulumn];
    printf("Enter the Value of Rows and columns : ");
    for(int i = 0; i < row; i++){
        for(int j = 0; j < coulumn; j++){
            scanf("%d", &arr[i][j]);
        }
    }
    printf("Here is your 2D array : \n");
    for(int i = 0; i < row; i++){
        for(int j = 0; j < coulumn; j++){
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    } */

    // 22. C program to find the largest Element In an array
    /*int arr[6] = {1,2,3,4,6,4};
    int max = arr[0];
    for(int i = 0; i < 6; i++){
        if(arr[i] > max){
            max = arr[i];
        }
    }
    printf("The largest Elment in an array : %d", max); */

    // 23. C program to Find the Maximum and Minimum in an array
    /*int arr[6] = {1,2,3,4,6,4};
    int max = arr[0];
    int min = arr[5];
    for(int i = 0; i < 6; i++){
        if(arr[i] > max){
            max = arr[i];
        }
    }
    for(int i = 6; i >= 0; i--){
        if(arr[i] < max){
            min = arr[i];
        }
    }
    printf("The largest Elment in an array : %d \n", max);
    printf("The Smallest Elment in an array : %d", min); */

    // 24. Calculate the Average of All the Elements From and array 
    /* int arr[5] = {1,2,3,4,5};
    int sum = 0;
    int avg;
    for(int i = 0; i < 5; i++){
        sum = sum + arr[i];
    }
    avg = sum / 5;
    printf("The Average of Element Present In an array : %d", avg); */

    // 25. C program to Copy all the elements of one array to another Array 
    /* int arr[5] = {1,2,3,4,5};
    int arr2[5];
    for(int i = 0; i < 5; i++){
        arr2[i] = arr[i];
    }
    printf("After Copied the Element into a new Array : ");
    for(int i = 0; i < 5; i++){
        printf("%d ", arr2[i]);
    } */

    // 26. Search Element in an array using binary and linear search 
    /*int arr[5] = {1,2,3,4,5};
    int flag = 0;
    int ser = 7;
    for(int i = 0; i < 5; i++){
        if(ser == arr[i]){
            printf("Element at index of : %d", i+1);
            flag = 1;
        }
    }
    if(flag == 0){
        printf("Element not found in the array");
    } */

    // 27. Bubble Sort Algorithm 
    /* int arr[5] = {15, 16, 6, 8, 5};
    int n = 5;
    for(int i = 0; i < n - 1; i++){
        int flag = 0;
        for(int j = 0; j < n - 1- i; j++){
            if(arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                flag = 1;
            }
        }
        if(flag == 0){
            break;
        }
    }
    printf("Here Is your Sorted Array : ");
    for(int i = 0; i < 5; i++){
        printf("%d, ", arr[i]);
    } */

    // 28. Selection Sort Algoritham
    /* int arr[5] = {9,8,4,6,1};
    int n = 5;
    printf("Here is your Sorted Array : ");
    for(int i = 0; i < n-1; i++){
        int smallestIdx = i;
        for(int j = i+1; j < n; j++){
            if(arr[j] < arr[smallestIdx]){
                smallestIdx = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[smallestIdx];
        arr[smallestIdx] = temp;
    }
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    } */

    //29. Insertion Sort
    /* int arr[5] = {6,5,4,3,2};
    int n = 5;
    for(int i = 1; i < n; i++){
        int curr = arr[i];
        int prev = i - 1;
        while(prev >= 0 && arr[prev] > curr){
            arr[prev + 1] = arr[prev];
            prev--;
        }
        arr[prev + 1] = curr;
    }
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    } */

    // 30. Add Two Strings
    /*char arr[100] = "Tarun ";
    char str2[100] = "Gupta";
    strcat(arr, str2);
    printf("%s", arr); */

    // 31. Check String is palindrome or not
    /* char str[100], i, isPalindrome = 1, len;
    printf("Enter the String Without Space : ");
    scanf("%s", &str);
    len = strlen(str);

    for(i = 0; i < len / 2; i++){
        if(str[i] != str[len - 1 - i]){
            isPalindrome = 0;
            break;
        }
    }
    if(isPalindrome)
        printf("String is Palindrome :) ");
    else
        printf("Entered Strin is Not a Palindrome :("); */

    // 33. Reverse a String 
    /* char str[100], i, len;
    printf("Enter a String : ");
    scanf("%s", &str);
    len = strlen(str);
    strrev(str); */
    // for(i = len - 1; i >= 0; i--){
    //     printf("%c", str[i]);
    // }

    
    int i, j, temp, min, n;
    printf("Enter the size of Array : ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter the Values in Array : ");
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    printf("Your Array is : ");
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
    printf("Here is Your Sorted Array : ");
    for(i = 0; i < n - 1; i++){
        min = i;
        for(j = i + 1; j < n; j++){
            if(arr[j] < arr[min]){
                min = j;
            }
        }
        if(min != i){
            temp = arr[i];
            arr[i] = arr[min];
            arr[min] = temp;
        }
    }
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }



    
    
    



    


    return 0;
}











// void swap(int *a, int *b){
//     int *temp = *a;
//     *a = *b;
//     *temp = *b;
// }
int rev(int a, int reverse){
    if(a == 0)
        return reverse;
    else
        return rev(a/10, reverse * 10 + a % 10);

}
int fact(int a){
    if(a == 0)
        return 1;
    else
        return a * fact(a - 1);
}
int natural_Sum(int a){
    int sum = 0;
    if(a == 1)
        return a;
    sum = a + natural_Sum(a - 1);
    return sum;
}
void root_Quadratic(float a, float b, float c)
{
    if (a == 0)
    {
        printf("Enter vlaue of a except 0 !");
    }
    else
    {
        float discriminant = b * b - 4 * a * c;
        if (discriminant > 0)
        {
            float x1 = (-b + sqrt(discriminant)) / (2.0 * a);
            float x2 = (-b - sqrt(discriminant)) / (2.0 * a);
            printf("Value of root 1 is : %.2f\n", x1);
            printf("Value of root 2 is : %.2f", x2);
        }
        else if (discriminant == 0)
        {
            float x1 = (-b + sqrt(discriminant)) / (2.0 * a);
            printf("Value of root 1 and root 2 is same  : %.2f", x1);
        }
        else if (discriminant < 0)
        {
            printf("Imaginary roots! ");
        }
    }
}
