#include <stdio.h>
#include <ctype.h> // for isdigit()
#include <math.h>

// int factorial(int n){
//     int fact = 1;
//     for(int i = 1; i>=n; i++){
//         fact = fact * i;
//     }
//     return fact;
// }



int main()
{

    // 1. Write a program to calculate area of a square
    /*float side;
    printf("Enter The size of a Side : ");
    scanf("%f", &side);
    float area_of_square = side * side;
    printf("The area of square is : %f", area_of_square); */

    // 2. Write a program to calculate area of a circle
    /*float radius;
    printf("Enter The Radius of the circle : ");
    scanf("%f", &radius);
    float area_of_circle =  3.14 * radius * radius;
    printf("The area of circle is : %f", area_of_circle); */

    // 3. Write a program to calculate perimeter of rectangle. Take sides, a and b from the user.
    /* float a, b;
    printf("Enter the value of a : ");
    scanf("%f", &a);
    printf("Enter the value of b : ");
    scanf("%f", &b);
    float perimeter = 2 * a + 2 * b;
    printf("The perimenter of retangle is : %f", perimeter); */

    // 4. Take a number(n) from user and output its cube(n*n*n)
    /*float n;
    printf("Enter the value of n : ");
    scanf("%f", &n);
    float cube_of_n = n * n * n;
    printf("The Cube of n is  : %f", cube_of_n); */

    // 5. Write a program to check if a number is divisible by 2 or not
    // int a;
    // printf("Enter The Number : ");
    // scanf("%d", &a);
    // printf("%d", a % 2 == 0);

    // 6. Print 1 or 0 for the following statements :
    // i. If it's sunday and it's snowing -> True
    /*int isSunday;
    int isSnowing;
    isSunday = 1;
    isSnowing = 1;
    printf("%d \n", isSunday && isSnowing);
    // ii. If it's Monday or it's snowing -> True
    int isMonday;
    int isRaining;
    isMonday = 0;
    isRaining = 1;
    printf("%d \n", isMonday || isRaining);
    // iii. If a number is greater than 9 and less than 100 -> True

    int num;
    printf("Enter Number : ");
    scanf("%d", &num);
    printf("%d \n", num>9 && num<100); */

    // 7. Write a program to print the average of 3 numbers;
    /* float num1, num2, num3;
    printf("Enter the Number 1 : ");
    scanf("%f", &num1);
    printf("Enter the Number 2 : ");
    scanf("%f", &num2);
    printf("Enter the Number 3 : ");
    scanf("%f", &num3);
    float avg = (num1 + num2 + num3)/3;
    printf("%f \n", avg); */

    // 8. Write a program to check if given character is digit or not;
    /* char ch;
    printf("Enter the value : ");
    scanf("%c", &ch);
    if(isdigit(ch)){
        printf("'%c' is a digit.\n", ch);
    }
    else printf("'%c' is not a digit.\n", ch); */

    // 9. Write a program to give grades to a student
    /* int marks;
    printf("Enter the marks : ");
    scanf("%d", &marks);
    if(marks<30 && marks>=0){
        printf("The grade is C \n");
    }
    else if(marks>=30 && marks<70){
        printf("The grade is B \n");
    }
    else if(marks>=70 && marks<90){
        printf("The grade is A \n");
    }
    else if(marks>=90 && marks<=100){
        printf("The grade is A+");
    }
    else printf("The number is unvalid \n"); */

    // 10. Write a program to print the smallest number of two.
    /* float num1, num2;
    printf("Enter the value of Num1 : ");
    scanf("%f", &num1);
    printf("Enter the value of Num2 : ");
    scanf("%f", &num2);
    if(num1>num2){
        printf("The Smallest Number is : %f", num2);
    }
    else if(num1<num2){
        printf("The Smallest Number is : %f", num1);
    }*/

    // 11. Write a program to check whether Character is in Uppercase or not.
    // Method - 1
    /* char ch;
    printf("Enter the Character : ");
    scanf("%c", &ch);
    if(isupper(ch)){
        printf("The Provided Character is in Uppercase  \n");
    }
    else if(isdigit(ch)){
        printf("The Provided Character is Invalid");
    }
    else printf("The Provided Character is in LowerCase  \n"); */

    // Method - 2.
    /* char ch;
    printf("Enter the Character : ");
    scanf("%c", &ch);
    if(ch >= 'a' && ch <= 'z' ){
        printf("The Character is in Lowercase ");
    }
    else if( ch >= 'A' && ch <= 'Z'){
        printf("The Character is in Uppercase ");
    }
    else
        printf("Thi is Not Character"); */

    // 12. Print The Numbers from 0 to 10
    /* for(int i = 0; i<=10; i++){
        printf("%d \n", i);
    }*/
    // 14. Print The Number from 0 to n. Take value of n from user
    /* int n;
    int i = 0;
    printf("Enter the value of n : ");
    scanf("%d", &n);
    while (i <= n)
    {
    printf("%d \n", i);
    i++;
    }*/
    // 15. Print the sum of first n natural number
    /* int n;
    int sum = 0;
    printf("Enter the Number : ");
    scanf("%d", &n);
    for(int i=1, j=n; i<=n && j>=1; i++, j--){
        sum = sum + i;
        printf("%d \n", j);
    }
    printf("%d \n", sum);

    // Also Print The in reverse
    for(int i = n; i>=1; i--){
        printf("%d \n", i);
    } */
    // Another Method :-
    /* int sum = 0;
    int n;
    printf("Enter the Number : ");
    scanf("%d", &n);
    for(int i=1, j=n; i<=n && j>=1; i++, j--){
        sum = sum + i;
        printf("%d \n", j);
    }
    printf("%d \n", sum);*/
    // Another Method
    /* int sum = 0;
    int n;
    printf("Enter the Number : ");
    scanf("%d", &n);
    for(int j=n; j>=1;j--){
        sum = sum + j;
        printf("%d \n", j);
    }
    printf("%d \n", sum); */

    // 16. Print The table of a number input by the user.
    /* int num;
    printf("Enter the value of num : ");
    scanf("%d", &num);
    for(int i = 1; i<=10; i++){
        // printf("%d \n", num, "X", "%d \n", i , "=", "%d \n", num*i); wrong
        // printf("%d \n num X i = ", num * i); Wrong
        printf("%d \n", num*i);
    } */

    // 17. Keep taking numbers as input from user until user enters an odd number.
    // My approach
    /* for(int i;;){
        printf("Enter the Odd number : ");
        scanf("%d", &i);
        int even = i % 2;
        if(even == 0){
            break;
        }
    }
    printf("You Entered Even Number Which cannot be tolerated"); */
    // video Approach
    /* int num;
    do{
        printf("Enter the Odd Number : ");
        scanf("%d", &num);
        if (num % 2 != 1)
        {
            break;
        }

    }while(1);
    printf("Thank you!"); */

    // 18. Keep taking numbers as input from user until user enters a number which is multiple of 7
    /* int num;
    do{
        printf("Enter the Number : ");
        scanf("%d", &num);
        if(num % 7 == 0){
            break;
        }
    }while(1); */

    // 19. Print all Numbers from 1 to 10 except 6
    /*for(int i = 1; i <= 10; i++){
        if (i == 6){
            continue;
        }
        printf("%d \n", i);
    }*/

    // 20. Print all the odd numbers from 5 to 50.
    /* for(int i = 5; i <= 50; i++){
        if(i % 2 == 0){
            continue;
        }
        printf("%d\n", i);
    } */

    // 21. Print the factorial of number n.
    /* int num;
    printf("Enter the value of Num : ");
    scanf("%d", &num);
    int fact = 1;
    for(int i = 1; i<=num; i++){
        fact = fact * i;
    }
    printf("%d", fact); */

    // 22. Print Reverse of the table for a number n.
    /* int num;
    printf("Enter the Number : ");
    scanf("%d", &num);
    for(int i = 10; i >= 1; i--){
        printf("%d \n", num * i );
    } */

    // 23. Calculate the sum of all numbers between 5 and 50. (including 5 & 50)
    /* int sum = 0;
    for(int i = 5; i <= 50; i++){
        sum = sum + i;
    }
    printf("%d", sum); */

    // 24. Write a program to check if a given number is natural or not.
    /* int nat;
    printf("Enter the Number : ");
    scanf("%d", &nat);
    if(nat > 0){
        printf("The number is Natural Number ");
    }
    else printf("The input Number is not a natural Number "); */

    // Write a program in c to swap values of two user given numbers using thirs variable.
    /* int a, b, temp;
    printf("Enter the values of a and b : ");
    scanf("%d %d", &a, &b);
    temp = a;
    a = b;
    b = temp;
    printf("After swaping Value of a : %d\nAfter swaping Value of b : %d", a, b); */

    // Writea a program in c to swap value sof two user given numbers witout using third variable
    /* int a, b;
    printf("Enter the values of a and b : ");
    scanf("%d %d", &a, &b);
    a = a + b;
    b = a - b;
    a = a - b;
    printf("After swaping Value of a : %d\nAfter swaping Value of b : %d", a, b); */

    // Writea a program in c to chack wheather a user given number is positive or negative 
    /* int a;
    printf("Enter the values of a : ");
    scanf("%d", &a);
    if(a >= 0){
        printf("The Number is Positive ");
    }
    else printf("The number is negative "); */

    // Pattern Printing
    /* int n, m;
    printf("Enter the Number of Row : ");
    scanf("%d", &n);
    printf("Enter The number of Coulam : ");
    scanf("%d", &m);
    for(int i = 1; i <= n; i++){
        for(int i = 1; i <= m; i++){
            printf("*");
        }
        printf("\n");
    } */
    
    // Pattern Printing 
    
    /* int n, m;
    printf("Enter the Number of Row : ");
    scanf("%d", &n);
    printf("Enter The number of Coulam : ");
    scanf("%d", &m);
    for(int i = 1; i <= n; i++){
        for(int i = 1; i <= m; i++){
            printf("%d", i);
        }
        printf("\n");
    } */

    // Write a program to calculate area  of a square, rectangel and a cirle.
    // int areaSquare(int a);
    // int areaSquare(int a) {
    //     return a*a;
    // }
    // int areaRectangle(int b, int c){
    //     return b*c;
    // }



    // Write a code to find out nCr of user given number 
    

    
    
    



        

    

    return 0;
}