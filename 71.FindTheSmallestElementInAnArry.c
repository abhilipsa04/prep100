#include <stdio.h>
int main()
{
    int arr[] = {3, 9, 5, 6, 7};
    int min = arr[0];
    int n = 5;
    for (int i = 1; i < n; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }
    }
    printf("The minimun element is %d", min);
    return 0;
}