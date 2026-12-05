#include <stdio.h>
int lcm(int a, int b)
{
    static int lowestcm = 1;
    if (lowestcm % a == 0 && lowestcm % b == 0)
    {
        return lowestcm;
    }
    else
    {
        lowestcm++;
        return lcm(a, b);
    }
}
int main()
{
    int a = 4, b = 8;
    printf("LCM of %d & %d is %d", a, b, lcm(a, b));
    return 0;
}