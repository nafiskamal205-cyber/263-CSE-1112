#include <stdio.h>
int sumEven(int arr[], int n);

int main()
{
    int arr[100], s, n, i;
    printf("How many numbers?: ");
    scanf("%d", &n);

    printf("Enter numbers: ");

    for(i=0; i<n; i++)
    {
        scanf("%d", &arr[i]);
    }
    s = sumEven(arr, n);

    printf("Sum of all even intergers: %d\n", s);
    return 0;

}
int sumEven(int arr[], int n)
{
    int i, sum=0;
    for(i=0; i<n; i++)
    {
        if(arr[i]%2==0)
        {
            sum += arr[i];
        }
    }
    return sum;
}
