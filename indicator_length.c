#include <stdio.h>

int main()
{
    char str[100];
    char *ptr;
    int length = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    ptr = str;

    while(*ptr != '\0' && *ptr != '\n')
    {
        length++;
        ptr++;
    }

    printf("The length of a string is: %d", length);

    return 0;
}