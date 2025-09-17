#include<stdio.h>

void linearSearch(int arr[], int target, int sizeArray){
    int flag = 0;
    for(int i = 0; i < sizeArray; i++){
        if(arr[i] == target){
            printf("Element Found at position : %d", i + 1);
            flag = 1;
            break;
        }
    }
    if(flag == 0)
        printf("Element Not Found!");
}

int binarySearch(int arr[], int target, int sizeArray){
    int low = 0, high = sizeArray - 1, flag = 0;
    
    while(low <= high){
        int mid = (low + high) / 2;
        if(arr[mid] == target){
            printf("Element Found at position : %d", mid + 1);
            flag = 1;
            break;
        }
        else if(arr[mid] > target){
            high = mid - 1;
        }
        else if(arr[mid] < target){
            low = mid + 1;
        }
    }
    if(flag == 0){
        printf("Element Not Found!");
    }
}

int main(){
    // int n;
    // printf("Enter the Size of array : ");
    // scanf("%d", &n);
    // int arr[n];
    // printf("Enter the Array Element : ");
    // for(int i = 0; i < n; i++){
    //     scanf("%d", &arr[i]);
    // }
    // int target;
    // printf("Enter the Target Element : ");
    // scanf("%d", &target);

    // Linear Search
    // linearSearch(arr, target, n);

    // Binary Search
    // binarySearch(arr, target, n);



    char guest[2][10] = {"Tarun", "Subodh"};

    char str[1][5];
    char ch;

    for(int i = 0; i < 1; i++){
        for(int j = 0; j < 5; j++){
        scanf("%c", &ch);
        str[i][j] = ch;
        }
        
    }
    str[1][5] = '\0';

    printf("%s", str[0]);
    

    // for(int i = 0; i < 5; i++){
    //     if(guest[i] == str[i]){
    //         printf("Element Found!");
    //     }
    // }



    


    return 0;
}