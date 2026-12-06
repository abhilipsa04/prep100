#include <stdio.h>
void getrow(int N)
{
    int prev = 1;
    printf("%d \t", prev);
    for (int i = 1; i <= N; i++)
    {
        int curr = (prev * (N - i + 1)) / i;
        printf("%d \t", curr);
        prev = curr;
    }
}
int main()
{
    int N = 5;
    getrow(N);
    return 0;
}