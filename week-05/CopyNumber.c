#include <stdio.h>
void revCopy(int A[], int B[], int n);

int main()
{
    int A[100], B[100], n, i;
    printf("How many numbers?: ");
    scanf("%d", &n);

    printf("Enter numbers: ");
    for(i=0; i<n; i++)
    {
        scanf("%d", &A[i]);
    }
    revCopy(A, B, n);

    printf("Array A: ");
    for(i=0; i<n; i++)
    {
        printf("%d ", A[i]);
    }

    printf("\nArray B: ");
    for(i=0; i<n; i++)
    {
        printf("%d ", B[i]);
    }
    printf("\n");
    return 0;
}
void revCopy(int A[], int B[], int n)
{
    int i;
    for(i=0; i<n; i++)
    {
        B[i] = A[n - 1 -i];
    }
}
