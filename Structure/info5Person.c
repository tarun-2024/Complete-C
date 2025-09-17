#include<stdio.h>
typedef struct address{
    int houseNo;
    int block;
    char city[100];
    char state[100];
} adds;

void printAdd(adds add, int a){
    printf("Enterted Detailes of Person %d :  \n", a);
    printf("House No : %d \n", add.houseNo);
    printf("Block : %d \n", add.block);
    printf("City : %s \n", add.city);
    printf("State : %s \n", add.state);
}

int main(){
    adds p[4];
    // Initilizing array 
    for(int i = 0; i < 5; i++){
        printf("Enter information of Person %d : \n", i+1);
        printf("Enter House No : ");
        scanf("%d", &p[i].houseNo);
        printf("Enter Block : ");
        scanf("%d", &p[i].block);
        printf("Enter City : ");
        scanf("%s", p[i].city);
        printf("Enter State : ");
        scanf("%s", p[i].state);
    }
    // printAdd(p[1], 2);
    for(int j = 0; j < 5; j++){
        printAdd(p[j], j+1);
    }

    return 0;
}