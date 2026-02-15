#include <stdio.h>
int main()
{
    int arr[50], n, key, f = 0, pos, arr2[50], j = 0, k = 0;
    printf("enter the no elements of array:\n");
    scanf("%d", &n);
    printf("enter the elements of array:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("enter the element you want to find:\n");
    scanf("%d", &key);
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            k++;
            f = 1;
            pos = i+1;
            arr2[j] = pos;
            j++;
        }
    }
    if (f == 1)
    {
        printf("element found at position:\n");
        for (j = 0; j < k; j++)
        {
            printf("%d ", arr2[j]);
        }
    }
    else
    {
        printf("element not found\n");
    }
}