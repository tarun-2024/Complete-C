#include<stdio.h>

int main(){
    FILE *fp = NULL;
    char ch = 'a';
    char str[20] = "Gupta";
    fp = fopen("ac.txt", "r+");
    if(fp == NULL){
        printf("File Not Loaded in Pointer !");
        return 1;
    }
    fputs(str, fp);
    
    

    fclose(fp);
}