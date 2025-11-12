#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n); // size of array
    int arr[n];      // array declaration
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    int x; // scarch value
    scanf("%d", &x);
    // print array
    for (int i = 0; i < n; i++)
    {
        // printf("%d ",arr[i]);
        if (arr[i] == x)
        {
            printf("%d ", i);
            // i_th index
            return 0;
        }
    }
    printf("-1");

    return 0;
}
