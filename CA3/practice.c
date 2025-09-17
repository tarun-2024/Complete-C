#include <stdio.h>
int main()
{
    // Factorial of a number

    int n, i, fact = 1;
    printf("Enter the value of n : ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }
    printf("Factorial of %d is : %d", n, fact);

    // Fibonachi Series
    // int n, f = 0, s = 1, sum = 0;
    // printf("How many term you want to print of fibonachi :  ");
    // scanf("%d", &n);
    // if (n == 1)
    // {
    //     printf("First term of Fibonachi is : %d", f);
    // }
    // else if (n == 2)
    // {
    //     printf("Second term of Fibonachi is : %d", s);
    // }
    // else if (n != 1 || n != 2)
    // {
    //     for (int i = 3; i <= n; i++)
    //     {
    //         sum = f + s;
    //         f = s;
    //         s = sum;
    //         printf("%d,", sum);
    //     }
    //     // printf("Fibonachi of %dth term is : %d", n, sum);
    // }

    // Panlindrome

    // int org, store, rev = 0, rem, i;
    // printf("Enter any Number : ");
    // scanf("%d", &org);
    // store = org;
    // while (org != 0)
    // {
    //     rem = org % 10;
    //     rev = rev * 10 + rem;
    //     org = org / 10;
    // }
    // if (rev == store)
    // {
    //     printf("Entered Number is Panlindrome.");
    // }
    // else
    //     printf("Entered Number is not Palindrome.");

    // Print the given pattern
    // * * * * *
    //   * * *
    //     *
    //   * * *
    // * * * * *

    // int row, i, j;
    // printf("Enter the vlaue of row : ");
    // scanf("%d", &row);
    // for (i = 1; i <= row; i++)
    // {
    //     if (i == 1 || i == row)
    //     {
    //         for (j = 1; j <= row; j++)
    //         {
    //             printf("*");
    //         }
    //         printf("\n");
    //     }

    //     else if (i != 1 || i != row)
    //     {
    //         for (j = 5; j >= row - i - 1; j--)
    //         {
    //             if (j == || j ==)
    //             {
    //                 printf("*");
    //             }
    //             else
    //                 printf(" ");
    //         }
    //         for (j = 0; j < row; j++)
    //         {
    //             if (j == 1 || j == j - 1)
    //             {
    //                 /* code */
    //             }
    //         }
    //     }
    // }

    // int row, i, space, star;
    // printf("Enter the vlaue of row : ");
    // scanf("%d", &row);
    // for (i = row - 2; i > 1; i--)
    // {
    //     for ( space = 0; space < row - i; space++)
    //     {
    //         printf(" ");
    //     }
    //     for ( star = 0; star < 2 * i - 1; star++)
    //     {
    //         printf("*");
    //     }
    //     printf("\n");
    // }

    // for ( i = 1; i <= row - 2; i++)
    // {
    //     for ( space = 0; space < row - i; space++)
    //     {
    //         printf(" ");
    //     }
    //     for ( star = 0; star < 2 * i - 1; star++)
    //     {
    //         printf("*");
    //     }
    //     printf("\n");
    // }

    // Searching Element in array
    int arr[50] = {0}, n, i;
    printf("Enter the size of Array : ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("%d. Enter the Value : ", i + 1);
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < n; i++)
    {
        printf("arr[%d] = %d \n", i, arr[i]);
    }
    int num;
    printf("Enter the value of num : ");
    scanf("%d", &num);
    for (i = 0; i < n; i++)
    {
        if (arr[i] == num)
        {
            printf("Position of element is %d.", i + 1);
        }
    }

    // int row, i, space, star;
    // printf("Enter the vlaue of row : ");
    // scanf("%d", &row);
    // for ( i = 1; i <= row; i++)
    // {
    //     for ( space = 0; space < row - i; space++)
    //     {
    //         printf(" ");
    //     }
    //     for ( star = 0; star < 2 * i - 1; star++)
    //     {
    //         printf("*");
    //     }
    //     printf("\n");
    // }

    int row, i, space, star;
    printf("Enter the vlaue of row : ");
    scanf("%d", &row);
    for (i = 1; i <= row; i++)
    {
    }


    float arr[4][5];
    

    return 0;


}
