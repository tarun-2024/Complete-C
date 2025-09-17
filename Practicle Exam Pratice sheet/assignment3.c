#include<stdio.h>
#include<string.h>

void swap(int *num1, int *num2);
typedef struct student_details{
    char name[50];
    int roll;
    float marks;
}sd;

int gcd(int a, int b);
int fibo(int n);

int main(){
    // 1. Perimeter and Area of Circle
    /* float r, area, perimeter;
    printf("Enter the Value of Radius : ");
    scanf("%f", &r);
    area = 3.14 * r * r;
    perimeter = 2.0 * 3.14 * r;
    printf("Area of circle is : %.2f \n", area);
    printf("Perimeter of cirlce is : %.2f", perimeter); */

    // 2. Biggest Number Among Three
    /* float num1, num2, num3;
    printf("Enter the Value of Num1 : ");
    scanf("%f", &num1);
    printf("Enter the Value of Num2 : ");
    scanf("%f", &num2);
    printf("Enter the Value of Num3 : ");
    scanf("%f", &num3);

    if(num1 > num2 && num1 > num3)
        printf("Biggest Number is %.2f", num1);
    else if(num2 > num3 && num2 > num1)
        printf("Biggest Number is %.2f", num2);
    else
        printf("Biggest Number is %.2f", num3); */

    // 4. Palindrome String
    /*char str[10], ispalindrome = 1;

    printf("Enter a String : ");
    scanf("%s", str);
    // fgets(str, 6, stdin);

    int len = strlen(str);
    for(int i = 0; i < len/2; i++){
        if(str[i] != str[len - i - 1]){
            ispalindrome = 0;
            break;
        }
    }
    if(ispalindrome)
        printf("String is Palindrome.");
    else
        printf("String is not Palindrome."); */

    // 5. Reverse of string
    /*char str[10], rev[10], len = 0;
    printf("Enter a String : ");
    scanf("%s", str);
    while(str[len] != '\0'){
        len++;
    }
    for(int i = 0; i < len/2; i++){
        int temp = str[i];
        str[i] = str[len - i - 1];
        str[len - i - 1] = temp;
    }
    printf("%s", str); */

    // 6. Pattern
    /* int row;
    printf("Enter the Number of Rows : ");
    scanf("%d", &row);
    for(int i = 1; i <= row; i++){
        for(int j = 0; j < i; j++){
            printf("*");
        }
        printf("\n");
    } */

    // 7. Even Number within user given range
    /* int lower_limit, upper_limit;
    printf("Enter the Lower Limit : ");
    scanf("%d", &lower_limit);
    printf("Enter the Upper Limit : ");
    scanf("%d", &upper_limit);

    for(int i = lower_limit + 1; i < upper_limit; i++){
        if(i % 2 == 0)
            printf("%d ", i);
    } */

    // 8. Count Vowels in a String 
    /* char str[50], vowel_count = 0;
    printf("Enter a String : ");
    scanf("%s", str);
    int len = strlen(str);
    for(int i = 0; i < len; i++){
        if(str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u' || str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'O'){
            vowel_count++;
        }
    }
    printf("Total Number of Vowel Character in String is : %d", vowel_count); */

    // 9. Length of string 
    /* char str[20];
    printf("Enter a String : ");
    scanf("%s", str);
    int len = 0;
    while (str[len] != '\0')
    {
        len++;
    }
    printf("Size of String is : %d", len); */

    // 10. Prime Number between 1 to 150
    /* int num1;
    printf("Prime Number in between 1 to 150 : ");
    // scanf("%d", &num1);
    for(int i = 2; i < 150; i++){
        int isPrime = 1;
        for(int j = 2; j < i/2; j++){
            if(i % j == 0){
                isPrime = 0;
                break;
            }
        }
        if(isPrime)
            printf("%d ", i);
    } */

    // 11. Matrix Addition Problem 
    /*int arr1[2][2] = {{1,2}, {1,2}};
    int arr2[2][2] = {{1,2}, {1,2}};
    int sum_Arr[2][2], i, j;

    for(i = 0; i < 2; i++){
        for(j = 0; j < 2; j++){
            sum_Arr[i][j] = arr1[i][j] + arr2[i][j];
            printf("%d ", sum_Arr[i][j]);
        }
        printf("\n");
    } */

    // 12. Searching Element in an Array Using linear Search 
    /* int arr[5] = {1,2,3,4,5};
    int num, flag = 1;
    printf("Enter a Number You want to Search : ");
    scanf("%d", &num);
    for(int i = 0; i < 5; i++){
        if(arr[i] == num){
            printf("Number Found at index %d", i);
            flag = 0;
        }
    }
    if(flag)
        printf("Element Not Found!"); */

    // 13. Swap Numbers Using Call By Reference
    /* int num1, num2;
    printf("Enter the Value of Num1 : ");
    scanf("%d", &num1);
    printf("Enter the Value of Num2 : ");
    scanf("%d", &num2);
    swap(&num1, &num2);
    printf("Value of Num1 After Swaping : %d\n", num1);
    printf("Value of Num2 After Swaping : %d", num2); */

    // 14. Create a Structure and diplay there name, roll and marks

    /*sd s1;
    // strcpy(s1.name, "Tarun Kumar Gupta");
    char source[50] = "Tarun Kumar Gupta";
    int i = 0;
    while(source[i] != '\0'){
        s1.name[i] = source[i];
        i++;
    }
    s1.name[i] = '\0';
    s1.roll = 50;
    s1.marks = 7.63;
    fputs(s1.name, stdout);
    printf("\n");
    printf("Roll Number of the Student is %d\n", s1.roll);
    printf("Marks of the Studnet is %.2f SGPA", s1.marks); */

    // 15. Sort Array using Bubble Sort
    /* int arr1[5] = {5,4,3,2,1};
    for(int i = 0; i < 5 - 1; i++){
        int flag = 0;
        for(int j = 0; j < 5 - 1 - i; j++){
            if(arr1[j] > arr1[j+1]){
                int temp = arr1[j];
                arr1[j] = arr1[j + 1];
                arr1[j + 1] = temp;
                flag = 1;
            }
        }
        if(flag == 0)
            break;
    }
    printf("Here is Your Sorted array : \n");
    for(int i = 0; i < 5; i++){
        printf("%d ",arr1[i]);
    } */

    // 16. GCD using Recursion
    /*int num1, num2;
    printf("Enter the Value of Num1 : ");
    scanf("%d", &num1);
    printf("Enter the Value of Num2 : ");
    scanf("%d", &num2);
    int result = gcd(num1, num2);
    printf("GCD of %d and %d is %d", num1, num2, result);*/

    // 17. Fibonacci Using Recursion
    /* int n;
    printf("Enter the nth Term of Fibonacci : ");
    scanf("%d", &n);
    printf("Here is Your Fibonacci Series Upto %dth term : ", n);
    for(int i = 0; i < n; i++){
        printf("%d ", fibo(i));
    } */


    
    




    return 0;
}




int fibo(int n){
    if(n == 0)
        return 0;
    else if(n == 1)
        return 1;
    else
        return fibo(n - 1) + fibo(n - 2);
}
int gcd(int a, int b){
    if(b == 0)
        return a;
    // else{
    //     if(a < b)
    //         return gcd(b, a);
    //     else
    //         return gcd(b , a % b);
    // }
    a = a % b;
    return gcd(b, a);
}
void swap(int *num1, int *num2){
    int temp = *num1;
    *num1 = *num2;
    *num2 = temp;
}