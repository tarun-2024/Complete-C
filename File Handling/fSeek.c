#include<stdio.h>

int main(){
    FILE *fp = NULL;
    char ch;
    fp = fopen("abc.txt", "r");
    if(fp == NULL){
        printf("Error!");
        return 1;
    }
    fseek(fp, 3, SEEK_SET);
    ch = fgetc(fp);
    printf("%c \n", ch);

    fseek(fp, 5, SEEK_CUR);
    ch = fgetc(fp);
    printf("%c \n", ch);

    int pos = fseek(fp, -3, SEEK_END);
    ch = fgetc(fp);
    printf("%c \n", ch);
    // printf("%d", pos); ----> return 0 on success 

    fclose(fp);
    return 0;
}