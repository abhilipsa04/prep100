#include <stdio.h>

int main()
{
    int arr1[] = {2, 1, 2, 5, 7, 1, 9, 3, 6, 8, 8};
    int arr2[] = {2, 1, 8, 3};
    int n = 11, m = 4;

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (arr1[j] == arr2[i])
            {
                printf("%d ", arr1[j]);
            }
        }
    }

    for (int j = 0; j < n; j++)
    {
        int found = 0;

        for (int i = 0; i < m; i++)
        {
            if (arr1[j] == arr2[i])
            {
                found = 1;
                break;
            }
        }

        if (found == 0)
        {
            printf("%d ", arr1[j]);
        }
    }

    return 0;
}