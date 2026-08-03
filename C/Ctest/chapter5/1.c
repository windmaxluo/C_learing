#include <stdio.h>

int main ()
{
    int num;
    printf("Enter a number:");
    scanf ("%d",&num);
    if(num>9999) printf("你输的数超过四位了\n");
    else if (num>=1000) printf("The number %d has 4 digital\n",num);
    else if (num>=100) printf("The number %d has 3 digital\n",num);
    else if (num>=10) printf("The number %d has 2 digital\n",num);
    else if (num>=0) printf("The number %d has 1 digital\n",num);
    else printf("你输错了");
return 0;
}