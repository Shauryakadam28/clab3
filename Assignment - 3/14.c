
#include <stdio.h>

int main()
{
    int a[100], n, i, k, count = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter element to find occurrence: ");
    scanf("%d", &k);

    for(i = 0; i < n; i++)
    {
        if(a[i] == k)
            count++;
    }

    printf("Occurrence of %d = %d times", k, count);

    return 0;
}
