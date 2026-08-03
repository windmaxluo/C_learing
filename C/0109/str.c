//str.c
//字符串
#include <stdio.h>
#include <string.h>

int main(int argc, char const *argv[])
{
    //数组是一个指针常量
    char s1[]="hello";
    //s1="bye";//不可以
    s1[0]='B';
    printf("%s\n",s1);

    //指针变量
    char *s2="hello";
    s2 = "bye";
    //s2[0]='B';//不可以
    printf("%s\n",s2);




    // // 字符数组，**不**是字符串
    // char s1[] = {'h', 'e', 'l', 'l', 'o'};
    // // 字符数组，字符串
    // char s2[] = {'h', 'e', 'l', 'l', 'o', '\0'};
    // char s3[] = "hello";
    // char *s4 = "hello";

    //%s
    // printf("s1=%s,空间=%ld,字符串长度=%ld\n", s1, sizeof(s1), strlen(s1));
    // printf("s2=%s,空间=%ld,字符串长度=%ld\n", s2, sizeof(s2), strlen(s2));
    // printf("s3=%s,空间=%ld,字符串长度=%ld\n", s3, sizeof(s3), strlen(s3));
    // printf("s4=%s,空间=%ld,字符串长度=%ld\n", s4, sizeof(s4), strlen(s4));
    return 0;
}
