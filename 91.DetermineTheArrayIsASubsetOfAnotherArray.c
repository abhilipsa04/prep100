#include <stdio.h>
int isSubset(int arr1[], int arr2[], int m, int n)
{
    int i = 0, j = 0;
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            if (arr2[i] == arr1[i])
            {
                break;
            }
            if (j == m)
            {
                return 0;
            }
        }
    }
    return 1;
}
int main()
{
    int arr1[] = {11, 10, 13, 21, 30, 70};
    int arr2[] = {11, 30, 50, 10};
    int m = 6;
    int n = 4;
    if (isSubset(arr1, arr2, m, n))
    {
        printf("arr2[] is subset of arr1[]");
    }
    else
    {
        printf("arr2[] is not subset of arr1[]");
    }
    return 0;
}