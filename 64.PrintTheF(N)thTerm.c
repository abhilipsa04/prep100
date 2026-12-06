#include <stdio.h>
int term(int calculated, int current, int N);
int main()
{
    int N = 3;
    printf("%d", term(1, 1, N));
    return 0;
}
int term(int calculated, int current, int N)
{
    int i, result = 0;
    while (current != N + 1)
    {
        int cur = 1;
        for (i = calculated; i < calculated + current; i++)
        {
            cur *= i;
        }
        calculated = i;
        result += cur;
        current++;
    }
    return result;
}