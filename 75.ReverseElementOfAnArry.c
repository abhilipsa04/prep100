#include <stdio.h>
int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int n = 9;
    printf("Arry in reverse : \n");
    for (int i = n - 1; i >= 0; i--)
    {
        printf("%d,", arr[i]);
    }
    return 0;
}