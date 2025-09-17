#include<stdio.h>
int reverse(int num, int rev);

int main(){
    int num = 203, rev = 0;
    int result = reverse(num, rev);
    printf("After Reverse the nuber : %d", result);
    return 0;
}

int reverse(int num, int rev){
    if(num == 0){
        return rev;
    }
    rev = (rev * 10) + num % 10;
    return reverse(num/10, rev);
}
