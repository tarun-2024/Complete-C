#include <stdio.h>
#include <string.h>

int main() {
    char str[100], rev[100];
    int  len, isPalindrome = 1;

    printf("Enter a string: ");
    scanf("%s", str);  // Reads string without spaces

    len = strlen(str);

    for(int i = 0; i < len; i++) {
        rev[i] = str[len - i - 1];  // Reverse the string
    }
    rev[len] = '\0';  // Null terminate the reversed string

    for(int i = 0; i < len; i++) {
        if(str[i] != rev[i]) {
            isPalindrome = 0;
            break;
        }
    }

    if(isPalindrome)
        printf("'%s' is a Palindrome\n", str);
    else
        printf("'%s' is Not a Palindrome\n", str);

    return 0;
}
