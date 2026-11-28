#include <stdio.h>
int main()
{
    int n = 538943849;
    int d = 1;
    int rem;
    int count = 0;
    while (n)
    {
        rem = n % 10;
        if (rem == d)
        {
            count++;
        }
        n = n / 10;
    }
    printf("%d", count);
    return 0;
}