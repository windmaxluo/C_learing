// char.c

#include <stdio.h>

int main(int argc, char const *argv[])
{
    //\转义字符
    //char ch[] = "中";//4

    //字符数组大小 3
    // char s1[] = {'a','b','c'};  //3

    // //字符串""括住文本内容，空间大小是元素大小加一
    // char s2[] = "abc";          //4
    // char s3[] = {'a','b','c','\0'};  //4,s2本质上是这个s3
    // char ch[] = "中国";//每个汉字三字节，空间＋1；

    // printf("%s\n",s1);
    // printf("%s\n",s2);
    // printf("%s\n",s3);
    // printf("%s\n",ch);




    // char ch1 = '1';//字符 1
    // char ch2 = 1;//数值 1

    // printf("%d '%c'\n",ch1,ch1);
    // printf("%d '%c'\n",ch2,ch2);

    // for (int i = 0; i < 128; i++)
    // {
    //     printf("'%c'(%3d)\t", i, i);
    //     if (i % 8 == 7)
    //         printf("\n");
    // }

    // char ch;
    // printf("请输入一个字符");
    // //scanf("%c", &ch);
    // //从标准输入stdio读取一个字符

    // //getchar,getc
    // ch = getchar();//ch = getc(stdin);

    // //putchar.putc
    // putchar(ch);//putc (ch.stdout);

    // if (ch >= '0' && ch <= '9')
    // {
    //     printf("数字\n");
    // }
    // if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
    // {
    //     printf("字母\n");
    // }

    return 0;
}
