#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main(){
    FILE *fp = NULL;
    char a;
    char str[50];
    fp = fopen("abc.txt", "r");
    if(fp == NULL){
        printf("There is no file ");
        exit(1);
    }

    // print using feop() and fgetc
    // while(!feof(fp)){
    // a = fgetc(fp);
    // printf("%c", a);
    // }
    // a = fgetc(fp);
    // printf("%c", a);

    // fgets(str, 3 , fp);  // This read only end of the line(\n) or single line
    // printf("%s", str);
    while (!feof(fp))
    {
        fgets(str, 2, fp);
        printf("%s", str);
    }
    

    fclose(fp);
    return 0;
}