#include<stdio.h>

int main(){
    FILE *fp = NULL;
    char str[50];
    char ch;
    fp = fopen("abc.txt", "w+");
    if(fp == NULL){
        printf("Error!");
        return 1;
    }
    printf("Enter the content you want to add : ");
    fgets(str, sizeof(str), stdin);
    fputs(str, fp);
    rewind(fp);
    while (!feof(fp))
    {
        ch = fgetc(fp);
        printf("%c", ch);
    }
    fclose(fp);
    return 0;
}