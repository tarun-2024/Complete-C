#include<stdio.h>
#include<stdlib.h>


int main(){

    FILE *fp = NULL;
    char str[50];
    fp = fopen("abc.txt", "a");
    if(fp == NULL){
        printf("Error!");
        exit(1);
    }
    printf("Enter a string you want to append : ");
    fgets(str, 10, stdin);
    // fprintf(fp,"\n%s", str);
    fputs(str, fp);
    printf("Successfully appended :)");
    fclose(fp);

    return 0;
}