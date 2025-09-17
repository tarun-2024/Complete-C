// ******************* String*****************
 
#include<stdio.h>

void printStr(char nameArr[]){
    for(int i = 0; nameArr[i] != '\0'; i++){
        printf("%c", nameArr[i]);
    }
}


int main(){
    // Ascii values of basic 
    // 'a' --> 97 to 'z' --> 122
    // 'A' --> 65 to 'Z' --> 95
    // '0' --> 48
    // '9' --> 57

    // Example of printing Ascii values
    // char ch = 'a';
    // printf("%d", (int)ch);


    // char arr[] = "Tarun ";
    // for(int i = 0; arr[i] != '\0'; i++){ // When we have a sequence of character or string then, to print the string we have to give condition in loop for printing the string from 0 index to end index. For end index we have to calculate the size of string then give condition. when string is very long then what to do, we cannot count the string from start point to end, to solve this problem we introduce null character('\0') which is set in last by default by compiler or explicility. After that we can set condition easily like (arr[i] != '\0'); Ascii value of null character is 0.
    //     printf("%c", arr[i]);
    // }
    // printf("\n");
    // printf("%d", arr[5]);

    // char a = '\0';
    // int x = 0;
    // char a = (char)x;
    // printf("%c", a);

    // char name[] = {'T', 'A', 'R', '\0'};
    // int i = 0;
    // while(name[i] != '\0'){
    //     printf("%c", name[i]);
    //     i++;
    // }

    char name[50];
    printf("Enter Your Name : ");
    for(int i = 0; ; i++){
        scanf("%c", &name[i]); 
    }

    char names[] = "Tarun";


    
    
    

    
    return 0;
}
    