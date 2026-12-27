#include <stdio.h>
int main()
{
    char str[100];
    int i, count[26] = {0};
    printf("Enter a word: ");
    scanf("%s", str);

    for(i=0; str[i] != '\0'; i++)
    {
        if(str[i] >= 'A' && str[i] <= 'Z')
        str[i] = str[i] + 32;
        count[str[i] - 'a']++;
    }
    for(i=0;str[i] != '\0'; i++)
    {
        if(count[str[i] - 'a'] != 0)
        {
            printf("%c: %d\n", str[i], count[str[i] - 'a']);

            count[str[i] - 'a'] = 0;
        }
    }
    return 0;
}
