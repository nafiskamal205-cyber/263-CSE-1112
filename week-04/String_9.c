// Program to count occurrences of a character regardless of its case
#include <stdio.h>
int main()
{
    char str[100], ch;
    int i, count = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter a character: ");
    scanf("%c", &ch);

    if(ch >= 'A' && ch <= 'Z')
    {
        ch = ch + 32;
    }

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] = str[i] + 32;
        }

        if(str[i] == ch)
        {
            count++;
        }
    }

    printf("Occurrences = %d\n", count);
    return 0;
}
