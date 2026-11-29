// Program to find the reverse of a string
#include <stdio.h>
int main()
{
    char str[100];
    int i = 0, j;
    char temp;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0' && str[i] != '\n')
    {
        i++;
    }

    j = i - 1;

    for (i = 0; i < j; i++, j--)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }

    str[strlen(str)] = '\0';

    printf("Reversed string: %s\n", str);

    return 0;
}
