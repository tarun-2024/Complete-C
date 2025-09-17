#include<stdio.h>
int calPercentage(int sci, int math, int phy);
int main(){
    int marks = calPercentage(44, 55, 66);
    printf("The percentage is : %d", marks);
    return 0;
}
int calPercentage(int sci, int math, int phy){
    int totalMarks = sci + math + phy;
    int percentage = totalMarks / 3.0;
    return percentage;
}