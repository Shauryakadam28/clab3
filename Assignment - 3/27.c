#include <stdio.h>

#define N 10

struct Student
{
    int   roll;
    char  name[50];
    float marks;
};

void readStudents(struct Student s[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Roll number: ");
        scanf("%d", &s[i].roll);

        getchar();

        printf("Name: ");
        fgets(s[i].name, sizeof(s[i].name), stdin);

        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }
}

void displayAbove500(struct Student s[], int n)
{
    int found = 0;

    printf("\n--- Students with marks greater than 500 ---\n");

    for (int i = 0; i < n; i++)
    {
        if (s[i].marks > 500)
        {
            printf("\nRoll  : %d\n", s[i].roll);
            printf("Name  : %s", s[i].name);
            printf("Marks : %.2f\n", s[i].marks);
            found = 1;
        }
    }

    if (!found)
        printf("No student has marks greater than 500.\n");
}

int main()
{
    struct Student st[N];

    readStudents(st, N);
    displayAbove500(st, N);

    return 0;
}