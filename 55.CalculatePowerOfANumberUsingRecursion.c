#include <stdio.h>
#include <math.h>
int PowRecu(int a, int b)
{
    if (b == 0)
    {
        return 1;
    }
    return a * PowRecu(a, b - 1);
}
int main()
{
    int a, b;
    printf("enter a & b : ");
    scanf("%d %d", &a, &b);
    printf("The number of %d to the power %d is %d", a, b, PowRecu(a, b));
    return 0;
}