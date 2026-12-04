#include <stdio.h>

int main()
{
    char str1[100], str2[100];
    int i, j = 0;

    printf("Enter first string: ");
    scanf("%99s", str1);

    printf("Enter second string: ");
    scanf("%99s", str2);

    for(i = 0; str1[i] != '\0' || str2[i] != '\0'; i++)
    {
        if(str1[i] != str2[i])
        {
            j = 1;
            break;
        }
    }

    if(j == 0)
        printf("Strings are equal");
    else
        printf("Strings are not equal");

    return 0;
    
}