#include <stdio.h>
int sumEvenIndex(int arr[], int n);

int main()
{
    int arr[100], n, s, i;
    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for(i=0; i<n; i++)
    {
        scanf("%d", &arr[i]);
    }
    s = sumEvenIndex(arr, n);
    printf("Sum of all even index elements: %d\n",s);

    return 0;
}
int sumEvenIndex(int arr[], int n)
{
    int i, sum=0;
    for(i=0; i<n; i++)
    {
        if(i%2==0)
        sum += arr[i];
    }
    return sum;
}
