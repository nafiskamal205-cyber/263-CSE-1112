#include<stdio.h>
float avgNumber(float arr[], float n);

int main()
{
    float arr[100], avg;
    int n, i;
    printf("How many numbers?: ");
    scanf("%d", &n);

    printf("Enter numbers: ");
    for(i=0; i<n; i++)
    {
        scanf("%f", &arr[i]);
    }
    avg = avgNumber(arr, n);
    printf("Average = %.2f\n",avg);

    return 0;

} 
float avgNumber(float arr[], float n)
{
    int i;
    float sum=0;

    for(i=0; i<n; i++)
    {
        sum+= arr[i]; 
    }
    return sum / n;
}
