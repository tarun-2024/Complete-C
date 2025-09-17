#include<stdio.h>

int main(){
    FILE *fp = NULL;
    char ch;
    char str[50];
    fp = fopen("abc.txt", "r+");
    if(fp == NULL){
        printf("Error!");
        return 1;
    }
    fseek(fp, 6, SEEK_SET);
    rewind(fp);
    while (!feof(fp))
    {
        ch = fgetc(fp);
        printf("%c", ch);
    }
    fclose(fp);
    
    return 0;

}