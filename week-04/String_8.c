// Program to sort a string in alphabetical order
#include <stdio.h>
int main()
{
    char str[100], temp;
    int i, j, length = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for(i = 0; str[i] != '\0' && str[i] != '\n'; i++)
    {
        length++;
    }

    str[length] = '\0';

    for(i = 0; i < length - 1; i++)
    {
        for(j = 0; j < length - 1 - i; j++)
        {
            if(str[j] > str[j + 1])
            {
                temp = str[j];
                str[j] = str[j + 1];
                str[j + 1] = temp;
            }
        }
    }

    printf("Sorted string: %s", str);
    return 0;
}
