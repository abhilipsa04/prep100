#include <stdio.h>
int main()
{
    int a[] = {1, 2, 6, 3, 7};
    int b[] = {10, 7, 45, 3, 7};
    int n = 5, temp;
    int sum = 0;
    // a in ascending order //
    for (int i = 0; i < n; i++)
    {
        for (int k = i + 1; k < n; k++)
        {
            if (a[i] > a[k])
            {
                temp = a[i];
                a[i] = a[k];
                a[k] = temp;
            }
        }
    }
    // b in ascending order//
    for (int i = 0; i < n; i++)
    {
        for (int k = i + 1; k < n; k++)
        {
            if (b[i] > b[k])
            {
                temp = b[i];
                b[i] = b[k];
                b[k] = temp;
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        sum += a[i] * b[i];
    }
    printf("maximum scalar product = %d", sum);
    return 0;
}