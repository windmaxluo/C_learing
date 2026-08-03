#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Date
{
    int year;
    int month;
    int day;
};


// 组合数据类型，封装多个成员
struct Student
{
    char name[16];
    char sex;
    int score;
    struct Date birthday;//嵌套
};

void print(struct Student *s)
{
    printf("%s\t%d\t%c\t%4d-%2d-%2d\n", (*s).name, (*s).score, (*s).sex,
    s->birthday.year,s->birthday.month,s->birthday.day);
}

void update_score(struct Student *s,int a)
{
    //(*s).score=a;这两个一样
    s -> score=a;
}

int main(int argc, char const *argv[])
{
    struct Student s1 = {"alice", 'F', 99,{2004,9,21}};
    struct Student s2 = {.score = 67, .name = "bob", .sex = 'M'};
    struct Student s3;
    // s3.name = "rose";出错，常见错误
    strcpy(s3.name, "rose");
    s3.sex = 'M';
    s3.score = 78;
    s3.birthday.year=2005;
    s3.birthday.month=5;
    s3.birthday.day=25;

    // printf("%s\t%d\t%c\n",s1.name,s1.score,s1.sex);
    // printf("%s\t%d\t%c\n",s2.name,s2.score,s2.sex);
    // printf("%s\t%d\t%c\n",s3.name,s3.score,s3.sex);
    print(&s1);
    update_score(&s1,666);
    print(&s1);
    // print(s2);
    // print(s3);

    return 0;
}

