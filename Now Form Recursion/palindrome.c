#include <stdio.h>
int main()
{
    int num, rev = 0, rem, orgNum;
    printf("Enter the Number you want to check palindrome or not : ");
    scanf("%d", &num);

    orgNum = num;
    while (num != 0)
    {
        rem = num % 10;
        rev = rev * 10 + rem;
        num = num / 10;
    }
    if (orgNum == rev)
    {
        printf("The Input Number is palindrome.");
    }
    else
        printf("Enter the number is not palindrome.");

    return 0;
}