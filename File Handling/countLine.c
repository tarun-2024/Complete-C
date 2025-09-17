#include<stdio.h>
int main(){
    FILE *fp = NULL;
    char ch;
    int count_ch = 0;
    int count_Line = 1;
    fp = fopen("abc.txt", "r");
    if(fp == NULL){
        printf("Error!");
        return 1;
    }
    // Using While loop
    // while((ch = fgetc(fp)) != EOF){
    //     if(ch == '\n')
    //         count_Line ++;
    //     count_ch++;
    // }
    
    // Using for loop
    for(ch = fgetc(fp); ch != EOF; ch = fgetc(fp)){
        if(ch == '\n')
            count_Line ++;
        count_ch++;
    }
    printf("Total number of line in ABC File : %d \n", count_Line);
    printf("Total Number of character in ABC File : %d \n", count_ch);
    fclose(fp);
    return 0;
}