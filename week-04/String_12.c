// Program to count occurrences of a word in a string
#include <stdio.h>
int main()
{
    char str[200], word[50];
    int i, j, count = 0, match;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter a word: ");
    fgets(word, sizeof(word), stdin);

    for(i = 0; word[i] != '\0'; i++)
    {
        if(word[i] == '\n')
        {
            word[i] = '\0';
            break;
        }
    }

    for(i = 0; str[i] != '\0'; i++)
    {
        match = 1;

        if(i > 0 && str[i - 1] != ' ' && str[i - 1] != '\n')
        {
            continue;
        }

        for(j = 0; word[j] != '\0'; j++)
        {
            if(str[i + j] != word[j])
            {
                match = 0;
                break;
            }
        }

        if(match == 1 && (str[i + j] == ' ' ||
                          str[i + j] == '\n' ||
                          str[i + j] == '\0'))
        {
            count++;
        }
    }

    printf("Occurrences = %d\n", count);
    return 0;
}
