#include <stdio.h>
int main()
{
    int arr[] = {23, 43, 54, 12, 45, 65, 77, 68, 98, 90};
    int n = 10;
    int max = arr[0];
    int min = arr[0];
    for (int i = 1; i < n; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
        if (arr[i] < min)
        {
            min = arr[i];
        }
    }
    printf("The grestest element is %d\n", max);
    printf("The smallest element is %d", min);
    return 0;
}