#include <stdio.h>
int main()
{
    int arr[] = {10, 20, 10, 30, 60, 40, 50, 40};
    int n = 8;
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        int distinct = 1;
        for (int j = 0; j < i; j++)
        {
            if (arr[i] == arr[j])
            {
                distinct = 0;
                break;
            }
        }
        if (distinct == 1)
        {
            count++;
        }
    }
    printf("%d", count);
    return 0;
}
