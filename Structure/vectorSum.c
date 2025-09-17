#include<stdio.h>
typedef struct vector{
    int x;
    int y;
}vec;

void add(vec v1, vec v2, vec sum){
    sum.x = v1.x + v2.x;
    sum.y = v1.y + v2.y;
    printf("The sum of x componenet of vector is : %d\n", sum.x);
    printf("The sum of y componenet of vector is : %d", sum.y);
}
int main(){
    vec v1 = {33, 44};
    vec v2 = {10, 20};
    vec sum = {0};
    add(v1, v2, sum);

    return 0;
}