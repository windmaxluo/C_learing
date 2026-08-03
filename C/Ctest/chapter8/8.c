#include <stdio.h>

int main()
{
    int digit1[5] = {0};
    int digit2[5] = {0};
    int digit3[5] = {0};
    int digit4[5] = {0};
    int digit5[5] = {0};
    int row[5] = {0}; // 每个学生总分
    int column[5] = {0};
    int max[5] = {0};
    int min[5] = {0};
    float average_grade[5] = {0};
    printf("Enter student grade 1:  ");
    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &digit1[i]);
    }

    printf("Enter student grade 2:  ");
    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &digit2[i]);
    }

    printf("Enter student grade 3:  ");
    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &digit3[i]);
    }

    printf("Enter student grade 4:  ");
    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &digit4[i]);
    }

    printf("Enter student grade 5:  ");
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

    printf("totals:");
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", row[i]);
    }
    printf("\n");

    printf("average:");
    for (int i = 0; i < 5; i++)
    {
        printf("%.1f ", row[i] / 5.0);
    }
    printf("\n");

    for (int i = 0; i < 5; i++)
    {
        average_grade[i] = (digit1[i] + digit2[i] + digit3[i] + digit4[i] + digit5[i])/5.0;
    }
    printf("Average_grade: ");
    for (int i = 0; i < 5; i++)
    {
        printf("%.1f ", average_grade[i]);
    }

    printf("\n");
    for (int i = 0; i < 5; i++)
    {
        max[i] = digit1[i] > digit2[i] ? digit1[i] : digit2[i];
        max[i] = max[i] > digit3[i] ? max[i] : digit3[i];
        max[i] = max[i] > digit4[i] ? max[i] : digit4[i];
        max[i] = max[i] > digit5[i] ? max[i] : digit5[i];
    }
    printf("max:\t");
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", max[i]);
    }

    printf("\n");

    for (int i = 0; i < 5; i++)
    {
        min[i] = digit1[i] < digit2[i] ? digit1[i] : digit2[i];
        min[i] = min[i] < digit3[i] ? min[i] : digit3[i];
        min[i] = min[i] < digit4[i] ? min[i] : digit4[i];
        min[i] = min[i] < digit5[i] ? min[i] : digit5[i];
    }
    printf("min:\t");
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", min[i]);
    }

    return 0;
}