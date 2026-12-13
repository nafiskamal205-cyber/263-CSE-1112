#include <stdio.h>
void searchArray(int arr[], int n, int key);

int main()
{
    int arr[100], n, i, key;
    printf("How many numbers?: ");
    scanf("%d", &n);

    printf("Enter numbers: ");
    for(i=0; i<n; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Enter search number: ");
    scanf("%d", &key);

    searchArray(arr, n, key);
    return 0;
}
void searchArray(int arr[], int n, int key)
{
    int i, found=0;
    for(i=0; i<n; i++)
    {
        if(arr[i] == key)
        {
            if(found == 0)
            {
                printf("Found at index position: ");
            }
            else
            {
                printf(", ");
            }
            printf("%d", i);
            found = 1;
        }
    }
    if(found == 0)
    {
        printf("Not found");
    }
    printf("\n");
}

