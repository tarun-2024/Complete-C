#include<stdio.h>
int main (){
    int ch;
    printf("Menu: \n");
    printf("1. To Calulate percentage and grade of All subject : \n");
    printf("2. Exit\n");
    scanf("%d", &ch);
    if(ch == 1){
        int phyMarks, mathMarks, chemMarks, bioMarks, compMarks;
        printf("Enter the Physics Marks : ");
        scanf("%d", &phyMarks);
        printf("Enter the Math Marks : ");
        scanf("%d", &mathMarks);
        printf("Enter the Chemistry Marks : ");
        scanf("%d", &chemMarks);
        printf("Enter the Biology Marks : ");
        scanf("%d", &bioMarks);
        printf("Enter the Computer Marks : ");
        scanf("%d", &compMarks);
        int total = phyMarks+mathMarks+chemMarks+bioMarks+compMarks;
        printf("%d\n", total);
        float per = (total / 5.0);
        // printf("%f", per);
        printf("Your Percentage is : %f %\n", per);
        if(per >= 90){
            printf("Your Grade is O\n");
        }
        else if(per >=80){
            printf("Your Grade is E\n");
        }
        else if(per >=70){
            printf("Your Grade is A\n");
        }
        else if(per >=60){
            printf("Your Grade is B\n");
        }
        else if(per >=50){
            printf("Your Grade is C\n");
        }
        else if(per >=40){
            printf("Your Grade is D\n");
        }
        else
            printf("Your Grade is F, Which is Fail\n");
        printf("Thank You to using Our Application :) ");
    }
    else if(ch == 2){
        printf("Existing");
    }



    return 0;

}