#include<stdio.h>

int main(){
    FILE *fp = NULL;
    char ch;
    char str[50];
    fp = fopen("abc.txt", "r");
    if(fp == NULL){
        printf("Error! ");
        return 1;
    }

    // Example-1
    /*int pos = ftell(fp);
    printf("%d \n", pos);
    fseek(fp, 6, SEEK_SET);
    printf("%d \n", ftell(fp));
    
    ch = fgetc(fp);
    printf("%c \n", ch);
    printf("%d \n", ftell(fp));

    fscanf(fp, "%s", str);
    printf("%s \n", str);
    printf("%d \n", ftell(fp));

    ch = fgetc(fp);
    printf("%c \n", ch);
    printf("%d \n", ftell(fp));
    */

    // Example -2 (application of ftell() and fseek() function)
    // fseek(fp, 0, SEEK_END);
    // printf("%d", ftell(fp));

    
    fclose(fp);

    return 0;
}