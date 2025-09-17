// Adding Library 
# include<stdio.h>
# include<stdlib.h>
# include<time.h>

// code Execution Starts here
int main(){
    // Variable Declaration
    int num, guess, nGuesses = 1;
    // Gnenerating Random Number
    srand(time(0));
    num = rand()%100 + 1; // Generating Random Number from 1 to 100
    // printf("The random Number is : %d \n", num);
    do{
        printf("Guess Any Number Between 1 to 100 : \n");
        scanf("%d", &guess);
        if(guess > num){
            printf("Lower Number Plese  \n");
        }
        else if(guess < num){
            printf("Higher Numebr Plese  \n");
        }
        else
            printf("You Guess The number in %d attempt", nGuesses);
        nGuesses++;

    }while(guess != num);




    return 0;
}