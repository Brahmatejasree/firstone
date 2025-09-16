/*palindrome or not*/
#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, len, rev = 1;
    printf("Enter a string: ");
    scanf("%s", str);

    len = strlen(str);
    for (i = 0; i < len / 2; i++) {
        if (str[i] != str[len - i - 1]) {
            rev = 0;
            break;
        }
    }

    if (rev)
        printf("Palindrome string\n");
    else
        printf("Not a palindrome string\n");
    return 0;
}