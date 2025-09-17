#include<stdio.h>

void main(){
    int a = 9;
    if(10){
        printf("%d", ++a);
    }
    else
        printf("%d", a++);
    
}