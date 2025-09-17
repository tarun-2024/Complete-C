#include<stdio.h>

int main(){
    FILE *fp = NULL;
    FILE *fp2 = NULL;
    char ch;
    fp = fopen("abc.txt", "r");
    fp2 = fopen("ab.txt", "w+");
    if((fp == NULL) || (fp2 == NULL)){
        printf("Error!");
        return 1;
    }
    while((ch = fgetc(fp)) != EOF){
        fputc(ch, fp2);
    }
    rewind(fp2);
    while (!feof(fp2))
    {
        ch = fgetc(fp2);
        printf("%c", ch);
    }
    fclose(fp);
    fclose(fp2);
    return 0;
}