// Program to reverse the words in a string
#include <stdio.h>
int main()
{
    char str[100], word[100][100], temp[100];
    int i, j, k = 0, n = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for(i = 0; ; i++)
    {
        if(str[i] != ' ' && str[i] != '\n' && str[i] != '\0')
        {
            word[n][k] = str[i];
            k++;
        }
        else
        {
            if(k > 0)
            {
                word[n][k] = '\0';
                n++;
                k = 0;
            }

            if(str[i] == '\n' || str[i] == '\0')
                break;
        }
    }

    printf("Reversed words: ");

    for(i = n - 1; i >= 0; i--)
    {
        printf("%s", word[i]);

        if(i > 0)
            printf(" ");
    }
    return 0;
}
