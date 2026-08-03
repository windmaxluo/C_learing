#include <stdio.h>

int main()
{
    char message[100];
    int i = 0;
    char ch;

    printf("Enter message: ");

    while ((ch = getchar()) != '\n')
    {
        message[i] = ch;//存数组
        i++;
    }
    message[i] = '\0';

    printf("In B1FF-speak: ");

    for (int j = 0; message[j] != '\0'; j++)
    {
        char curr_ch = message[j];//读数组

        if (curr_ch >= 'a' && curr_ch <= 'z')
        {
            curr_ch = curr_ch - 32;
        }

        switch (curr_ch)
        {
        case 'A':
            curr_ch = '4';
            break;
        case 'B':
            curr_ch = '8';
            break;
        case 'E':
            curr_ch = '3';
            break;
        case 'I':
            curr_ch = '1';
            break;
        case 'O':
            curr_ch = '0';
            break;
        case 'S':
            curr_ch = '5';
            break;
        default:
            break;
        }

        printf("%c", curr_ch);
    }

    printf("!!!!!!!!!!\n");

    return 0;
}
