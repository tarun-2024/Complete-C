#include <stdio.h>

int main() {
    //1. Write a program in c to display your name : 
    // printf("Tarun Kumar Gupta (:");


    //2. Write a pragram in c to take two integers from user through keyboard and display them.
    // int a, b;
    // printf("Enter the Value of a and b : ");
    // scanf("%d %d", &a, &b);
    // printf("The value of a and b you enterd is : %d and %d", a, b);


    // 3. Write a pragram in c to perform addition between two user given integers and display the result 
    // int a, b, sum = 0;
    // printf("Enter the Value of a and b : ");
    // scanf("%d %d", &a, &b);
    // sum = a + b;
    // printf("The of %d and %d is : %d", a, b, sum);

    // 4. Write a pragram in c to perform divison between two user given integers and display the result 
    // float a, b;
    // printf("Enter the Value of a and b : ");
    // scanf("%g %g", &a, &b);
    // if(b == 0){
    //     printf("Denominator can't be zero!");
    // }
    // float div = a/b;
    // printf("Division of %g and %g is : %g", a, b, div);

    // 5.Write a pragram in c to display average of 5 user given values
    // float a, b, c, d, e, sum = 0, avg;
    // printf("Enter the value of a, b, c, d and e : ");
    // scanf("%g %g %g %g %g", &a, &b, &c, &d, &e);
    // sum = a + b + c + d + e;
    // avg = sum/5;
    // printf("The Average of %g, %g, %g, %g and %g is : %g", a, b, c, d, e, avg);

    // 6. Write a pragram in C  to calculate simple interest based on user given principal amount, interest rate and time.
    // float rate, sInterest;
    // int pAmount, time;
    // printf("Enter the Amount : ");
    // scanf("%d", &pAmount);
    // printf("Enter the Rate : ");
    // scanf("%g", &rate);
    // printf("Enter the time : ");
    // scanf("%d", &time);
    // sInterest = (pAmount * rate * time)/100;
    // printf("Simple interest is : %g",sInterest);

    // 7. write a prgram in c to check wheather a user given Year is leap year or not.
    // int year;
    // printf("Enter the Year You want to check is leap year or not : ");
    // scanf("%d", &year);
    // if((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)){
    //     printf("Entered Year is Leap Year :)");
    // }
    // else
    //     printf("Entered Year is not Leap Year ):");

    // 8. Write a program in c to check whether a user given number is odd oe even.
    // int num;
    // printf("Enter a Number to check is odd or even : ");
    // scanf("%d", &num);
    // if(num % 2 == 0){
    //     printf("Number is Even :) ");
    // }
    // else
    //     printf("Number is Odd :( ");
    
    // 9. Write a program in c to find out the biggest number among three user given number.
    // int a, b, c;
    // printf("Enter the vlaue of a, b and c : ");
    // scanf("%d%d%d", &a, &b, &c);
    // if(a > b){
    //     if(a > c)
    //         printf("%d is biggest Number among %d, %d, %d", a, a, b, c);
    //     else
    //         printf("%d is biggest Number among %d, %d, %d", c, a, b, c);
    // }
    // else if(b > a){
    //     if(b > c)
    //         printf("%d is biggest Number among %d, %d, %d", b, a, b, c);
    //     else
    //         printf("%d is biggest Number among %d, %d, %d", c, a, b, c);
    // }

    // 10. Write a program in c to swap values of two user given numbers using third variable.
    // int a, b;
    // printf("Enter the value of a and b : ");
    // scanf("%d %d", &a, &b);
    // int temp = a;
    // a = b;
    // b = temp;
    // printf("After swap the value of a and b : %d and %d", a, b);
        
    // 11. Write a program in c to swap values of two user given numbers without using third varibale.
    // int a, b;
    // printf("Enter the value of a and b : ");
    // scanf("%d %d", &a, &b);
    // a = a + b;
    // b = a - b;
    // a = a - b;
    // printf("After swap the value of a and b : %d and %d", a, b);

    // 12. Write a prgram in c to check wheather  user given number is positive or nagative.
    // float a;
    // printf("Enter the value of a : ");
    // scanf("%g", &a);
    // if (a < 0)
    //     printf("Number is Negative :)");
    // else
    //     printf("Number is Positive :)");

    // 13. Write a program in c to display the category of a cititzen based on his/ her age: 
    // int age;
    // printf("Enter YouIr age : ");
    // scanf("%d", &age);
    // if(age > 0 && age < 18){
    //     printf("Minor");
    // }
    // else if(age >= 18 && age <=60){
    //     printf("Adult");
    // }
    // else if( age > 60)
    //     printf("Senior");

    // 14. Write a menu driven program in c to perfomr the followoing tasks: 
    // int a;
    // printf("Select Menu : \n");
    // printf("1. Addition\n");
    // printf("2. Subtraction\n");
    // printf("3. Multiplication\n");
    // printf("4. Division\n");
    // printf("5. Exist\n");
    // scanf("%d", &a);
    // if(a == 1){
    //     float num1, num2, sum = 0;
    //     printf("Enter the Value of num1 and num2 : ");
    //     scanf("%g%g", &num1, &num2);
    //     sum = num1 + num2;
    //     printf("The sum of %g and %g is : %g", num1, num2, sum);
    // }
    // else if(a == 2){
    //     float num1, num2, sub = 0;
    //     printf("Enter the Value of num1 and num2 : ");
    //     scanf("%g%g", &num1, &num2);
    //     sub = num1 - num2;
    //     printf("The subtraction of %g and %g is : %g", num1, num2, sub);
    // }
    // else if(a == 3){
    //     float num1, num2, mul;
    //     printf("Enter the Value of num1 and num2 : ");
    //     scanf("%g%g", &num1, &num2);
    //     mul = num1 * num2;
    //     printf("The subtraction of %g and %g is : %g", num1, num2, mul);
    // }
    // else if(a == 4){
    //     float num1, num2, div;
    //     printf("Enter the Value of num1 and num2 : ");
    //     scanf("%g%g", &num1, &num2);
    //     div = num1 / num2;
    //     printf("The subtraction of %g and %g is : %g", num1, num2, div);
    // }
    // else if(a == 5)
    //     printf("Thanks for reaching me out :)");

    // 15. Write a menu driven program i c to perform the following to check: 
    // char in;
    // printf("Enter the input : ");
    // scanf("%c", &in);
    // if((in >= 'a' && in <='z') || (in >= 'A' && in <= 'Z')){
    //     printf("Character is Alphabet :)");
    // }
    // else if((in >= '0' && in <= '9')){
    //     printf("Character is Number :) ");
    // }
    // else
    //     printf("Character is Spacial character :) ");

    // 16. write a menu driven program in c to take the value from the user as input marks of five subjects physics, chemistry, biology, matehmatics, and computer. Calculate percentage and grade according to the following
    // int phy, bio, math, chem, computer;
    // printf("Enter the marks of physics : ");
    // scanf("%d", &phy);
    // printf("Enter the marks of Biology : ");
    // scanf("%d", &bio);
    // printf("Enter the marks of Mathematics : ");
    // scanf("%d", &math);
    // printf("Enter the marks of computer : ");
    // scanf("%d", &computer);
    // printf("Enter the marks of Chemistry : ");
    // scanf("%d", &chem);
    // float percentage = (phy + bio + math + chem + computer) / 5.0;
    // if(percentage >= 90 && percentage <= 100){
    //     printf("Grade is O");
    // }
    // else if(percentage >= 80){
    //     printf("Grade is E");
    // }
    // else if(percentage >= 70){
    //     printf("Grade is A");
    // }
    // else if(percentage >= 60){
    //     printf("Grade is B ");
    // }
    // else if (percentage >= 50)
    // {
    //     printf("Grade is C ");
    // }
    // else if (percentage >= 40)
    // {
    //     printf("Grade is D");
    // }
    // else
    //     printf("You Are fail :(");
    


    // 17. Calulate electricity bill 
    int unit, tBill = 0;
    printf("Enter Unit : ");
    scanf("%d", &unit);
    if(unit <= 50)
    {
        tBill = 80;
    }
    else if(unit <= 150)
    {
        tBill = tBill + (150 - 5) * 0.75 + 80;
    }
    else if(unit <= 250)
    {
        tBill = tBill + 100 * 1.2 + 80;
    }
    else if(unit > 250)
    {
        tBill = tBill + (unit - 250) * 1.5 + 80;
    }
    printf("Total amount to be payble : %d", tBill);






    


        
    

    return 0;
}
