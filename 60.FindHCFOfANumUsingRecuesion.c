#include <stdio.h>
int hcf(int a, int b)
{
    if (b != 0)
    {
        return hcf(b, a % b);
    }
    else
    {
        return a;
    }
}
int main()
{
    int a = 202;
    int b = 300;
    printf("HCF of %d & %d is %d", a, b, hcf(a, b));
    return 0;
}