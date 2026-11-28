#include <stdio.h>
int main()
{
    int n, x;
    printf("Enter n : ");
    scanf("%d", &n);
    printf("Enter x : ");
    scanf("%d", &x);
    int count = 0;
    for (int i = 1; i <= n; i++)
    {
        int count_factors = 0;
        for (int j = 1; j <= i; j++)
        {
            if (i % j == 0)
            {
                count_factors++;
            }
        }
        if (count_factors == x)
        {
            count++;
        }
    }
    printf("%d", count);
    return 0;
}