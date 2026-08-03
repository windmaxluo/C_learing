#include <stdio.h>

int main()
{
    int a,b,c,d,e;
    char f,g,h,i;
    printf("Enter ISBN:");
    scanf("%d%c%d%c%d%c%d%c%d",&a,&f,&b,&g,&c,&h,&d,&i,&e);
    printf("GS1 prefix: %d\n",a);
    printf("Group identifier: %d\n",b);
    printf("Publisher code: %d\n",c);
    printf("Item number: %d\n",d);
    printf("Check digit: %d\n",e);
    
    return 0;


}