#include <stdio.h>

int main ()
{
    int time1,time2,time;
    char a;
    printf("#");
    scanf("%d%c%d",&time1,&a,&time2);
    time = time1 * 60 + time2;
    if(time < 631)printf("9:00 a.m.,11:52 a.m.\n");
    else if ( time < 723)printf("11:19 a.m.,1:31 p.m.\n");
    else if ( time < 803.5)printf("12:47 p.m.,3:00 p.m.\n");
    else if ( time < 892.5)printf("2:00 p.m.,4:08 p.m.\n");
    else if ( time < 1042.5)printf("3:45 p.m.,5:55 p.m.\n");
    else if ( time < 1222.5)printf("7:00 p.m.,9:20 p.m.\n");
    else printf("9:45 p.m.,11:58 p.m.\n");

    return 0;

}