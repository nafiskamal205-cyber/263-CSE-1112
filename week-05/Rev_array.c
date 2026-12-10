#include <stdio.h>
void revArray(int[], int n);

int main()
{
    int arr[100], n, i;
    printf("How many numbers?: ");
    scanf("%d", &n);

    printf("Enter numbers: ");

    for(i=0; i<n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Reverse: ");
    revArray(arr, n);

    return 0;
}

void revArray(int arr[], int n)
{
    int i;
    for(i = n-1; i >= 0; i--)
    {
        printf("%d", arr[i]);
    }
}
