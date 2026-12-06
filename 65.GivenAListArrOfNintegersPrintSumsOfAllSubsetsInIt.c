#include <stdio.h>
void subsetsum(int arr[], int l, int r, int sum)
{
    if (l > r)
    {
        printf("%d \t", sum);
        return;
    }
    subsetsum(arr, l + 1, r, sum + arr[l]);
    subsetsum(arr, l + 1, r, sum);
}
int main()
{
    int arr[] = {4, 3, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    subsetsum(arr, 0, n - 1, 0);
    return 0;
}