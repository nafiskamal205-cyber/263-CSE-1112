#include <stdio.h>
void insertNumber(int arr[], int *n, int num, int  pos);

int main()
{
    int arr[100], n, i, num, pos;
    printf("How many numbers?: ");
    scanf("%d", &n);

    printf("Enter numbers: ");
    for(i=0; i<n; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Enter number: ");
    scanf("%d", &num);

    printf("Enter position: ");
    scanf("%d", &pos);

    insertNumber(arr, &n, num, pos);
    printf("Updated Array: ");
    for(i=0; i<n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
void insertNumber (int arr[], int *n, int num, int pos)
{
    int i;
    if(pos < 0 || pos > *n || *n >= 100)
    {
        printf("Invalid position.\n");
    }
    for(i= *n; i> pos; i--)
    {
        arr[i] = arr[i-1];
    }
    arr[pos] = num;
    (*n)++;

}
