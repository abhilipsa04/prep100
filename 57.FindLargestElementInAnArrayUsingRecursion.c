#include <stdio.h>
int max(int a, int b)
{
    return a > b ? a : b;
}
int findMax(int A[], int n)
{
    if (n == 0)
    {
        return A[0];
    }
    return max(A[n - 1], findMax(A, n - 1));
}
int main()
{
    int arr[] = {10, 33, 42, 21, 90, 65, 66};
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("Largest in given arr is %d", findMax(arr, n));
    return 0;
}