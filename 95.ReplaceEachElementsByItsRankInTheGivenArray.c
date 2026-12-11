#include <stdio.h>
int main()
{
    int arr[] = {100, 2, 70, 12, 90};
    int n = 5;
    int temp[n];
    for (int i = 0; i < n; i++)
    {
        temp[i] = arr[i];
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (temp[i] > temp[j])
            {
                int x = temp[i];
                temp[i] = temp[j];
                temp[j] = x;
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (temp[j] == arr[i])
            {
                arr[i] = j + 1;
                break;
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d", arr[i]);
    }
    return 0;
}