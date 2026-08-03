// 结构体数组
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// 定义常量,宏定义
#define NAME_SIZE 10

typedef struct Date
{
    int year;
    int month;
    int day;
}Date;


typedef struct Student
{
    char name[NAME_SIZE]; // 名字
    int age;              // 年龄

} Stu;

int main(int argc, char const *argv[])
{
    // 动态（长度可变）数组

    Stu *ptr = (Stu *)malloc(4 * sizeof(struct Student));
    if (!ptr)
    {
        printf("空间分配失败\n");
        return EXIT_FAILURE;
    }
    
    Stu *p=ptr;
    for (int i = 0; i < 4; i++)
    {
        printf("请输入姓名与年龄：");
        scanf("%s %d",p->name,&(p->age));
        p++;
        // // 构造一个字符串：学生0001，学生0002
        // char str[16];
        // sprintf(str, "学生 %04d", i + 1);
        // // 赋值
        // strcpy((ptr + i)->name, str);
        // (ptr + i)->age = 18 + i;
        // // strcpy(ptr[i].name,str);
        // // ptr[i].age=18+i;
        //printf("姓名:%s\t年龄:%d\n", (ptr + i)->name, (ptr + i)->age);
    }

    for (int i = 0; i < 4; i++)
    {
        printf("姓名:%s\t年龄:%d\n", (ptr + i)->name, (ptr + i)->age);
    }
    




    return EXIT_SUCCESS;

    //     //Stu s1;
    //     Stu a[4] = {{"猪猪侠",18},{"蜘蛛侠",19},{.name="超人强",.age=25}};
    //    strncpy(a[3].name,"波比",NAME_SIZE-1);
    //    a[3].age=12;

    //    //指针变量
    //     Stu *p = a;

    //     for(int i = 0; i < 4; i++)
    //     {
    //         //printf("%s\t%d\n",a[i].name,a[i].age);    //数组下标
    //         //printf("%s\t%d\n",(*p).name,(*p).age);    //指针
    //         printf("%s\t%d\n",p->name,p->age);          //指针 - >
    //         p++;
    //     }

    return 0;
}
