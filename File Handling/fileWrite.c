#include<stdio.h>
#include<string.h>
#include<stdlib.h>


int main(){

    FILE *fp = NULL;
    char a = 'a';
    char str[50] = "Tarun";
    int b = 33;
    // printf("Enter String : ");
    // fgets(str, 100, stdin);
    fp = fopen("abc.txt", "w");
    if(fp == NULL){
        printf("There is no File Exist");
        exit(1);
    }

    // for(int i = 0; i != strlen(str); i++){
    //     fputc(str[i], fp);
    // }
    // fputc(a, fp);
    // fputs(str, fp);
    fprintf(fp, "%d \n%s \n%c \n", b, str, a);
    
    fclose(fp);

    return 0;

}