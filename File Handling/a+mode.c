#include<stdio.h>

int main(){
    FILE *fp = NULL;
    char ch;
    fp = fopen("abc.txt", "a+");
    if(fp == NULL){
        printf("Error!");
        return 1;
    }
    fputs("Gupta", fp);
    rewind(fp);
    while(!feof(fp)){
        ch = fgetc(fp);
        printf("%c", ch);
    }
    fclose(fp);
    return 0;
}