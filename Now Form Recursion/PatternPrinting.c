#include<stdio.h>
int main(){
    // int n;
    // printf("Enter The Number of Line : ");
    // scanf("%d", &n);
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= i; j++)
    //     {
    //         printf("*");
    //     }
    //     printf("\n");
    // }


    // int n;
    // printf("Enter The Number of Line : ");
    // scanf("%d", &n);
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= (2*i-1); j++)
    //     {
    //         printf("*");
    //     }
    //     printf("\n");
    // }


    // int n;
    // printf("Enter The Number of Line : ");
    // scanf("%d", &n);
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 5; j >= i; j--)
    //     {
    //         printf("*");
    //     }
    //     printf("\n");
    // }


    // int n;
    // printf("Enter The Number of Line : ");
    // scanf("%d", &n);
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= i; j++)
    //     {
    //         printf("%d", j);
    //     }
    //     printf("\n");
    // }


    // int n;
    // printf("Enter The Number of Line : ");
    // scanf("%d", &n);
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= n; j++)
    //     {
    //         if (i + j <= n)
    //         {
    //             printf(" ");
    //         }
    //         else
    //             printf("*");
    //     }
    //     printf("\n");
    // }


    // int n, a = 1;
    // printf("Enter the Number of Rows : ");
    // scanf("%d", &n);
    // for(int i = 1; i <= n; i++ ){
    //     for (int j = 1; j <= i; j++)
    //     {
    //         printf("%d", a);
    //         a++;
    //     }
    //     printf("\n");
    // }

    

    // int n;
    // printf("Enter the Number of Rows : ");
    // scanf("%d", &n);

   
    int rows = 5;

    // first loop to print all rows
    for (int i = 0; i < rows; i++) {

        // inner loop 1 to print white spaces
        for (int j = 0; j < 2 * (rows - i) - 1; j++) {
            printf(" ");
        }

        // inner loop 2 to print star * character
        for (int k = 0; k < 2 * i + 1; k++) {
            printf("* ");
        }
        printf("\n");
    }
    





    

    return 0;
}