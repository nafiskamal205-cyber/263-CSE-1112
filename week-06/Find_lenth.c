#include <stdio.h>
int main()
{
    char str[100];
    int i, length = 0;
    
    printf("Enter a word: ");
    scanf("%s", str);

    for(i=0; str[i] != '\0'; i++)
    {
        length++;
    }
    printf("Length o the word: %d\n", length);
    return 0;
}
