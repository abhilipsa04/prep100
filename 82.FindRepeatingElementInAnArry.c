#include <stdio.h>
int main()
{
    int arr[] = {10, 20, 10, 20, 60, 40, 50, 40};
    int n = 8;
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        int repeat = 0;
        for (int j = 0; j < i; j++)
        {
            if (arr[i] == arr[j])
            {
                repeat = 1;
                break;
            }
        }
        if (repeat == 1)
        {
            printf("%d \n", arr[i]);
        }
    }

    return 0;
}