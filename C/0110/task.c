#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(int argc, char const *argv[])
{
    char m[16];
    printf("输入");
    //scanf//读到空格结束
    //gets(s)//读取到换行，不安全
    fgets(m,15,stdin);
    printf("%s\n",m);
    return 0;
}
