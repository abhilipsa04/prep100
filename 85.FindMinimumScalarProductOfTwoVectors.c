#include <stdio.h>
int main()
{
    int a[] = {4, -3, 5};
    int b[] = {6, 2, 5};
    int sum = 0;
    int n = 3, temp;
    // a in ascending order//
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (a[i] > a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    // b  in descending order //
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (b[i] < b[j])
            {
                temp = b[i];
                b[i] = b[j];
                b[j] = temp;
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        sum += a[i] * b[i];
    }
    printf("minimum scalar product = %d", sum);
    return 0;
}