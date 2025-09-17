#include<stdio.h>
#include<string.h>
int countLength(char arr[]);
void salting(char password[]);
int slice(char str[], int n, int m);
void countVowels(char str[]);
void swap(int *a, int *b);



int main(){
    // Q.1 Make a program that inputs user's name and prints its length 
    // char name[100];
    // fgets(name, 100, stdin);
    // printf("Length of string is : %d", countLength(name));


    // Q.2 Take a string input from the user using %c
    // char name[100];
    // char ch;
    // int i = 0;
    // printf("Enter Your Name : ");
    // while(ch != '\n'){
    //     scanf("%c", &ch);
    //     name[i] = ch;
    //     i++;
    // }
    // for(i = 0; ch != '\n'; i++){
    //     scanf("%c", &ch);
    //     name[i] = ch;
    // }
    // name[i] = '\0';
    // puts(name);


    // Q.3 Find the salted form of a password entered by the user if the salt is "123" & added at the end of password
    // Method - 1
    // char password[100];
    // char salt[] = "123";
    // printf("Enter Your password : ");
    // scanf("%s", password);
    // strcat(password, salt);
    // printf("After salted Your password become : ");
    // puts(password);
    // Method - 2 using function
    // char password[100];
    // printf("Enter Your Password : ");
    // scanf("%s", password);
    // salting(password);


    // Q.4 Write a function named slice, which takes a string and retunr a sliced string form index n to m 
    // char str[100];
    // printf("Enter Your Word : ");
    // scanf("%s", str);
    // // puts(str);
    // slice(str, 3, 6);


    // Q.5 Write a function to count occurance of vowels in a string 
    // char str[100];
    // printf("Enter Your String : ");
    // scanf("%s", str);
    // // puts(str);
    // countVowels(str);

    
    // Q.6 Check if a given character is present in string or not
    // char name[] = "Trun";
    // char ch = 'a';
    // int count = 0;
    // for(int i = 0; name[i] != '\0'; i++){
    //     if(name[i] == ch){
    //         count++;
    //     }
    // }
    // if(count != 0){
    //     printf("Yes");
    // }
    // else
    //     printf("No");
    

    // Q.7 Write a program in C to take a string as input and copy the user given string into another string without using string.h. 
        // char str[100];
        // char newStr[100];
        // int i = 0, j = 0;
        // printf("Enter a String : ");
        // scanf("%[^\n]", str);
        // for(i = 0; str[i] != '\0'; i++,j++){
        //     newStr[j] = str[i];
        // }
        // printf("After Copying string to newString : %s", newStr);

    // Q.8 
    // int a, b;
    // printf("Enter the vlaue of a and b : ");
    // scanf("%d %d", &a, &b);
    // printf("The value of a and b is : %d %d \n", a, b);
    // swap(&a, &b);


    



    // return 0;
}

// Count length
int countLength(char arr[]){
    int count = 0;
    for(int i = 0; arr[i] != '\0'; i++){
        count++;
    }
    return count - 1;
}

void salting(char password[]){
    char salt[] = "123";
    char newPass[100];
    strcpy(newPass, password);
    strcat(newPass, salt);
    puts(newPass);
}

int slice(char str[], int n, int m){
    char newStr[100];
    int j = 0;
    for(int i = n; i <= m; i++, j++){
        newStr[j] = str[i];
    }
    newStr[j] = '\0';
    puts(newStr);
}

void countVowels(char str[]){
    int count = 0;
    for(int i = 0; str[i] != '\0'; i++){
        if(str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U' || str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u') {
            count++;
        }
    }
    printf("Now of Vowels in string is : %d", count);
}

void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
    printf("The Value of a become : %d\n", *a);
    printf("The Value of b become : %d", *b);
}


