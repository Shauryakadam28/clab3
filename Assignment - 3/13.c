
#include <stdio.h>

int main()
{
    int a[100], n, i, k, found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter element to search: ");
    scanf("%d", &k);

    for(i = 0; i < n; i++)
    {
        if(a[i] == k)
        {
            printf("Element found at position %d\n", i+1);
            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("Element not found");

    return 0;
}
