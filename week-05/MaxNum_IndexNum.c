#include <stdio.h>
int findMax(int arr[], int n, int *index);

int main()
{
    int arr[100], n, i, max, index;
    printf("How many numbers?: ");
    scanf("%d", &n);

    printf("Enter numbers: ");
    for(i=0; i<n; i++)
    {
        scanf("%d", &arr[i]);
    }
    max = findMax(arr, n, &index);
    printf("Max: %d Index: %d", max, index);
    return 0;
}
int findMax(int arr[], int n, int *index)
{
    int i, max=arr[0];
    *index = 0;
    for(i=1; i<n; i++)
    {
        if(arr[i] > max)
        {
            max = arr[i];
            *index = i;
        }
    }
    return max;
   
}
