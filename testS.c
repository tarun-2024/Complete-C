#include<stdio.h>
void perfect(int n);
void prime(int n);
int main(){
    int i, n;
    printf("Enter the Numebr : ");
    scanf("%d", &n);
    perfect(n);
    
    return 0;

}
void perfect(int n){
    int sum = 0;
    for(int i = 1; i < n; i++){
        if(n % i == 0){
             sum = sum + i;
        }
    }
    if(sum == n){
        printf("Value is perfect.");
    }
    else
        printf("Vlaue is not perfect.");
}


void prime(int n){
    for(int i = 1; i < n; i++){
        if(n % i == 0){
            printf("Not a prime number.");
        }
        else(n % i != 0 && n % i == 0);
    }
    
}