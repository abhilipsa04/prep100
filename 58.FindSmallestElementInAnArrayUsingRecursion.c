#include <stdio.h>
int min(int a, int b)
{
    return a < b ? a : b;
}
int findMin(int A[], int n)
{
    if (n == 1)
    {
        return A[0];
    }
    return min(A[n - 1], findMin(A, n - 1));
}
int main()
{
    int arr[] = {10, 33, 42, 21, 9, 65, 66};
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("smallest in given arr is %d", findMin(arr, n));
    return 0;
}