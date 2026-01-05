#include <stdio.h>
#include <string.h>

int main() {
    char str[100], reverse_str[100];

    // Input from user
    printf("Enter any string: ");
    scanf("%s", str);

    // Copy original string to reverse_str
    strcpy(reverse_str, str);

    // Reverse the reverse_str
    strrev(reverse_str);

    // Compare original and reversed strings
    if (strcmp(str, reverse_str) == 0) {
        printf("The given string is a Palindrome.\n");
    } else {
        printf("The given string is NOT a Palindrome.\n");
    }

    return 0;
}