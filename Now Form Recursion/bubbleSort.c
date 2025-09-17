#include <stdio.h>
int main()
{
    // Bullble Sorting in asscending and decending order 
    int num, arr[50] = {0}, i, temp, found = 0;
    printf("Enter the size of array : ");
    scanf("%d", &num);
    for (int i = 0; i < num; i++)
    {
        printf("%d. Enter the value : ", i + 1);
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < num; i++)
    {
        printf("arr[%d] = %d \n", i, arr[i]);
    }

    for ( i = 0; i < num - 1; i++)
    {
        for (int j = 0; j < num - 1 - i; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                found = 1;
            }
        }
        if (found == 0)
        {
            break;
        }
    }
    for (int k = 0; k < num; k++)
    {
        printf("Value of array at index %d = %d \n", k, arr[k]);
    }
    
    
    

    return 0;
}