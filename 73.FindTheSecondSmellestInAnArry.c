#include <stdio.h>
int main()
{
    int arr[] = {3, 4, 2, 6, 7};
    int n = 5;
    int min = arr[0];
    int secondmin = arr[1];

    for (int i = 1; i < n; i++)
    {
        if (arr[i] < min)
        {
            secondmin = min;
            min = arr[i];
        }
        else if (arr[i] < secondmin && arr[i] != min)
        {
            secondmin = arr[i];
        }
    }

    printf("The second smallest is %d", secondmin);
    return 0;
}