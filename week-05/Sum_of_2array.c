#include <stdio.h>
void sumArray(int arr1[], int arr2[], int arr3[], int n);

int main()
{
    int arr1[100], arr2[100], arr3[100], n, i; 
    printf("How many numbers?: ");
    scanf("%d", &n);
    
    printf("Enter 1st array numbers: ");
    for(i=0; i<n; i++)
    {
       scanf("%d", &arr1[i]);
    }

    printf("Enter 2nd array numbers: ");
    for(i=0; i<n; i++)
    {
        scanf("%d", &arr2[i]);
    }
    sumArray(arr1, arr2, arr3, n);

    printf("Sum  of two arrays: ");
    for(i=0; i<n; i++)
    printf("%d ", arr3[i]);

    return 0;
}
void sumArray(int arr1[], int arr2[], int arr3[], int n)
{
    int i;
    for(i=0; i<n; i++)
    {
        arr3[i] = arr1[i] + arr2[i];
    }
}
