#include <stdio.h>

struct Date
{
	int year;
	int month;
	int day;
};

void diff(struct Date *date1,struct Date *date2)
{
    int a =(date1->year-date2->year)*365;
    int b =(date1->month-date2->month)*30;
    int c =(date1->day-date2->day);
    printf("相差%d\n",a+b+c);
};


int main(int argc, char const *argv[])
{
    struct Date date1={2026,1,15};
    struct Date date2={2025,1,15};
    diff(&date1,&date2);
    return 0;
}
