# include<stdio.h>
# include<ctype.h>
// void add(float num1, float num2 ){
//     printf("Enter Two Value : ");
//     scanf("%f %f", &num1, &num2);
//     float sum = num1 + num1 ;
// }
// void add(float num1, float num2 ){
//     printf("Enter Two Value : ");
//     scanf("%f %f", &num1, &num2);
//     float sub = num1 - num1 ;
// }
// void add(float num1, float num2 ){
//     printf("Enter Two Value : ");
//     scanf("%f %f", &num1, &num2);
//     float mul = num1 * num1 ;
// }
// void add(float num1, float num2 ){
//     if (num2 == 0)
//     {
//         printf("Enter Valid number.");
        
//     }
    
// }
int main(){
//     int ch;
//         float num1, num2;
//         float add, sub, mul, div;
//         printf("Choose What Operation Do you Perform : \n");
//         printf("1. For Addition \n");
//         printf("2. For Subtraction \n");
//         printf("3. For Multiplication \n");
//         printf("4. For Division \n");
//         printf("5. For Exit \n");
//         scanf("%d", &ch);
        
//         switch(ch)
//         {
//             case 1: printf("Enter Two Number : \n");
//             scanf("%f %f", &num1, &num2);
//             add = num1 + num2;
//             printf("Sum of These Two Number is : %f", add);
//             break;
//             case 2: printf("Enter Two Number : \n");
//             scanf("%f %f", &num1, &num2);
//             sub = num1 - num2;
//             printf("Subtraction of These Two Number is : %f", sub);
//             break;
//             case 3: printf("Enter Two Number : \n");
//             scanf("%f %f", &num1, &num2);
//             mul = num1 * num2;
//             printf("Sum of These Tow Number is : %f", mul);
//             break;
//             case 4: printf("Enter Two Number : \n");
//             scanf("%f %f", &num1, &num2);
//             if(num2 == 0){
//                 printf("Denominator Cannot be zero, enter another Number!");
//             }
//             else if(num2 != 0){
//                 div = num1/num2;
//                 printf("Division of these two number is : %f", div);
//             }
//             break;
//     case 5: break;
//     // default : printf("Enter a valid Number \n");
// }
// // printf("Enter Valid Option!");



    int choice;
    int physics, chemistry, biology, mathematics, computer;
    float percentage;
    char grade;

    while (1) {
        printf("\n===== MENU =====\n");
        printf("1. Enter Marks\n");
        printf("2. Calculate Percentage and Grade\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter marks for Physics: ");
            scanf("%d", &physics);
            printf("Enter marks for Chemistry: ");
            scanf("%d", &chemistry);
            printf("Enter marks for Biology: ");
            scanf("%d", &biology);
            printf("Enter marks for Mathematics: ");
            scanf("%d", &mathematics);
            printf("Enter marks for Computer: ");
            scanf("%d", &computer);
        } 
        else if (choice == 2) {
            int total = physics + chemistry + biology + mathematics + computer;
            percentage = (total / 5.0);

            if (percentage >= 90) {
                grade = 'A';
            } else if (percentage >= 80) {
                grade = 'B';
            } else if (percentage >= 70) {
                grade = 'C';
            } else if (percentage >= 60) {
                grade = 'D';
            } else if (percentage >= 50) {
                grade = 'E';
            } else {
                grade = 'F';
            }

            printf("\nTotal Marks: %d\n", total);
            printf("Percentage: %.2f%%\n", percentage);
            printf("Grade: %c\n", grade);
        } 
        else if (choice == 3) {
            printf("Exiting program...\n");
            break;
        } 
        else {
            printf("Invalid choice! Please try again.\n");
        }
    }












return 0;
}