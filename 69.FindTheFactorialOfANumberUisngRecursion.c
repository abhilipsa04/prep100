#include <stdio.h>
int getFactorial(int num)
{
    if (num == 0)
    {
        return 1;
    }
    return num * getFactorial(num - 1);
}
int main()
{
    int num = 3;
    int fact = getFactorial(num);
    printf("fact %d: %d", num, fact);
    return 0;
}