#include <stdio.h>

int stringLength(char str[])
{
    int count = 0;

    while (str[count] != '\0')
        count++;

    return count;
}

int main()
{
    char str[100];

    printf("Enter a line of text: ");
    fgets(str, sizeof(str), stdin);

    int i = 0;
    while (str[i] != '\0')
    {
        if (str[i] == '\n')
            str[i] = '\0';
        i++;
    }

    printf("Length of the string = %d\n", stringLength(str));

    return 0;
}