#include <stdio.h>

int main()
{
    int digit1[5] = {0};
    int digit2[5] = {0};
    int digit3[5] = {0};
    int digit4[5] = {0};
    int digit5[5] = {0};
    int row[5] = {0};
    int column[5] = {0};

    printf("Enter row 1:  ");
    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &digit1[i]);
    }

    printf("Enter row 2:  ");
    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &digit2[i]);
    }

    printf("Enter row 3:  ");
    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &digit3[i]);
    }

    printf("Enter row 4:  ");
    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &digit4[i]);
    }

    printf("Enter row 5:  ");
    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &digit5[i]);
    }

    for (int i = 0; i < 5; i++) // hang
    {
        row[0] = row[0] + digit1[i];
        row[1] = row[1] + digit2[i];
        row[2] = row[2] + digit3[i];
        row[3] = row[3] + digit4[i];
        row[4] = row[4] + digit5[i];
    }
    for (int i = 0; i < 5; i++) // lie
    {
        column[i] = column[i] + digit1[i] + digit2[i] + digit3[i] + digit4[i] + digit5[i];
    }
    printf("Row totals:");
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", row[i]);
    }

    printf("\n");

    printf("Column totals:");
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", column[i]);
    }

    return 0;
}