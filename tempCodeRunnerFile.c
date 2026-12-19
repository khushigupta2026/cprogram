#include <stdio.h>

void printstr(char str[])
{
    int i = 0;

    while (str[i] != '\0')
    {
        printf("%c", str[i]);
        i++;
    }
}

int main()
{
    char str[34];

    fgets(str, sizeof(str), stdin);

    printstr(str);

    printf("\nUsing printf: %s", str);

    return 0;
}