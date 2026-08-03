// str.c

#include <string.h>
#include <stdio.h>
#include <stdlib.h>
int main(int argc, char const *argv[])
{
    // //strtok token 拆分
    // char s1[]="alice,bob,tom,jack,rose";
    // char s2[sizeof(s1)];
    // strcpy(s2,s1);
    // //目标字符串，分隔符
    // char *tok=strtok(s2,",");
    // while (tok!=NULL)
    // {
    //     printf("%s\n",tok);
    //     //1.参数NULL
    //     tok = strtok(NULL,",");
    // }
    // printf("over : %s\n",s1);
    


    // // strstr字串查找
    // char s1[] = "hello";
    // char *p = strstr(s1, "lo");//strcasestr不区分大小写
    // if (p == NULL)
    // {
    //     printf("没有找到\n");
    // }
    // else
    // {
    //     printf("index=%ld\n", p - s1);
    //     printf("%s\n", p);
    // }

    // strcmp
    char s1[] = "javev666";
    char s2[] = "jave";

    int r = strncmp(s1, s2, 4);
    printf("%d\n", r);

    char *p = strrchr(s1, 'v');
    if (p == NULL)
    {
        printf("没有找到\n");
    }
    else
    {
        printf("%ld\n", p - s1);
        printf("%s\n", p);
    }

    // strcat,strcpy,strlen
    //  char s1[]="hello";
    //  char s2[]="C++";

    // int size = strlen(s1)+strlen(s2);
    // char s3[size+1];

    // //strcat
    // // strcat(s3,s1);
    // // strcat(s3,s2);
    // // printf("%s\n",s3);
    // strcpy(s3,s1);//覆盖
    // strncat(s3,s2,3);//追加、拼接
    // printf("%s\n",s3);

    // strncpy(s1,"welcome",sizeof(s1)-1);
    // printf("%s\n",s1);
    return 0;
}
