#include <stdio.h>
int main()
{
    int a[] = {2, 3, 5, 4, 6, 7, 6, 7, 9, 10};
    int n = 10;
    int count_even = 0, count_odd = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] % 2 == 0)
        {
            count_even++;
        }
    }
    for (int i = 0; i < n; i++)
    {
        if (a[i] % 2 != 0)
        {
            count_odd++;
        }
    }
    printf("Even element %d\n", count_even);
    printf("Odd elements %d", count_odd);
    return 0;
}