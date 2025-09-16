/*demonstrate all the string handling functions*/
#include <stdio.h>
#include <string.h>

int main() {
    char str1[50] = "Hello";
    char str2[50] = "World";
    char str3[50];

    printf("String 1: %s\n", str1);
    printf("String 2: %s\n", str2);

    // strlen
    printf("Length of str1: %lu\n", strlen(str1));

    // strcpy
    strcpy(str3, str1);
    printf("Copy of str1 in str3: %s\n", str3);

    // strcat
    strcat(str1, str2);
    printf("Concatenation: %s\n", str1);

    // strcmp
    if (strcmp(str1, str2) == 0)
        printf("str1 and str2 are equal\n");
    else
        printf("str1 and str2 are not equal\n");

    // strchr
    printf("First occurrence of 'l': %s\n", strchr(str1, 'l'));

    // strstr
    printf("Substring 'World' in str1: %s\n", strstr(str1, "World"));
    return 0;
}