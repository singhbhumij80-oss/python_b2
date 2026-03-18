#include <stdio.h>

int linearsearch(int arr[], int n, int key)
{
    for(int i = 0; i < n; i++)
    {
        if(arr[i] == key)
            return i;   // index return
    }
    return -1;
}

int main()
{
    int n;
    printf("Enter the size:\n");
    scanf("%d", &n);

    int arr[n];
    printf("Enter elements:\n");
    for(int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int key;
    printf("Enter the key:\n");
    scanf("%d", &key);

    int result = linearsearch(arr, n, key);

    if(result == -1)
        printf("Element not found");
    else
        printf("Element found at index %d", result);

    return 0;
}