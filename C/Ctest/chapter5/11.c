#include <stdio.h>

int main()
{
    int shi_wei,ge_wei,a;
    printf("Enter a two-digit number:");
    scanf("%d",&a);
    shi_wei=a/10;
    ge_wei=a%10;
if(shi_wei!=1)
{
    switch (shi_wei)
    {
    case 9:
       printf("ninety—");
        break;
    case 8:
       printf("eighty—");
        break;
    case 7:
       printf("seventy—");
        break;
    case 6:
       printf("sixty—");
        break;
    case 5:
       printf("fifty—");
        break;
    case 4:
       printf("forty—");
        break;
    case 3:
       printf("thirty—");
        break;
    case 2:
       printf("twenty—");
        break;

    default:
        printf("error");
        break;
    }

    switch (ge_wei)
    {
    case 9:
        printf("nine");
        break;
    case 8:
        printf("eight");
        break;
    case 7:
        printf("seven");
        break;
    case 6:
        printf("six");
        break;
    case 5:
        printf("five");
        break;
    case 4:
        printf("four");
        break;
    case 3:
        printf("three");
        break;
    case 2:
        printf("two");
        break;
    case 1:
        printf("one");
        break;
    
    default:
            printf("error");
        break;
    }
}
else 
{
    switch (a)
    {
    case 10:
       printf("ten");
        break;
    case 11:
       printf("eleven");
        break;
    case 12:
       printf("twelve");
        break;
    case 13:
       printf("thirteen");
        break;
    case 14:
       printf("fourteen");
        break;
    case 15:
       printf("fifteen");
        break;
    case 16:
       printf("sixteen");
        break;
    case 17:
       printf("seventeen");
        break;
    case 18:
       printf("eighteen");
        break;
    case 19:
       printf("nineteen");
        break;
    default:
        printf("error");
        break;
    }
}

return 0;


}