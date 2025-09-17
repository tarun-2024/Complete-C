#include<stdio.h>
#include<stdlib.h>

int main(){
    FILE *fp = NULL;
    char str[50];
    fp = fopen("abc.txt", "a+");
    if(fp == NULL){
        printf("Error!");
        return 1;
    }
    // printf("Enter the string : ");
    // fgets(str, 50, stdin);
    rewind(fp);
    
    fputs("Hello", fp);
    fclose(fp);
}