#include<stdio.h>
#include<stdlib.h>

int main(){
    FILE *fp = NULL;
    char str[50];
    fp = fopen("abc.txt", "r+"); // r+ mode ---> Read, write and modify from beggining. Operation only perform in existing file only
    if(fp == NULL){
        printf("Error!");
        return 1;
    }
    // printf("Enter the string you want to modify : ");
    // fgets(str, sizeof(str), stdin);
    while(!feof(fp)){
        fgets(str, 5, fp);
        printf("%s", str);
    }
    fputs("Delhi", fp);
    // fputc('A', fp);
    fclose(fp);
}