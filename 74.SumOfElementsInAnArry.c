#include <stdio.h>
int main()
{
    int arr[] = {1, 2, 8, 4, 5};
    int n = 5;
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }
    printf("The sum of the elements is %d", sum);
    return 0;
}