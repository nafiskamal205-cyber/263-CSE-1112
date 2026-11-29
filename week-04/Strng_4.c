// Program to count the number of words in a string

#include <stdio.h>

int main()
{
    char str[100];
    int i = 0, count = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0')
    {
        if ((str[i] != ' ' && str[i] != '\n' && str[i] != '\t') &&
            (i == 0 || str[i - 1] == ' ' ||
             str[i - 1] == '\n' || str[i - 1] == '\t'))
        {
            count++;
        }

        i++;
    }

    printf("Number of words = %d\n", count);

    return 0;
}
