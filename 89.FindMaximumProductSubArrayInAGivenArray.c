#include <stdio.h>
int main()
{
    int arr[] = {10, -20, -30, 0, 70, -80, -20};
    int n = 7;
    int result = arr[0];
    for (int i = 0; i < n; i++)
    {
        int mul = arr[i];
        for (int j = i + 1; j < n; j++)
        {
            result = mul;
            mul *= arr[j];
        }
        if (mul > result)
        {
            result = mul;
        }
    }
    printf("maximun product of sub-array is %d", result);
    return 0;
}