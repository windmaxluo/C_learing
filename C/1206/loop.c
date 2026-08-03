//loop.c
//循环

#include <stdio.h>

int main ()
{
    //for

    // for (int i = 0; i < 9; i+=2)
    // {
    //     printf("hello%d\n",i);
    // }



    
    // int i = 0;
    // for ( ; i < 9; )
    // {
    //     printf("%d",i);
    //     i++;
    // }
    // printf("\n%d",i);




    //break-continue
    for (int i = 1;i<=9;i++)
    {
        if (i == 5) break;      //结束整个循环
        if (i == 5) continue;   //跳过循环体中后继的代码，进入下一次循环
        printf("%d,",i);
    }
    
    




    //do-while
    // char ch;
    // do
    // {
    //     printf("...\n");
    //     printf("输入 y 继续，输入 n 退出：");
    //     // 接受一个字符，输入一个字符+回车
    //     //scanf ("%c",&ch);
    //     ch = getchar();
    //          getchar();
    // } while (ch == 'y' || ch =='Y');

    // printf("The end\n");
    





    // int num,sum=0;
    // printf("请输入一个整数：");
    // scanf("%d",&num);

    // while (num > 0)
    // {
    //     sum += num%10;
    //     num /= 10;
    // }
    // printf ("累加和：%d\n",sum);





    // float h = 0.0001;//纸张厚度：0.1mm
    // float m = 8848;//珠穆朗玛峰：8848m

    // int count = 0;     //计数器

    // while (h < m)
    // {
    //     h *= 2;
    //     count++;
    // }
    // printf("折叠 %d 次后，厚度：%f\n",count,h);

    return 0;
}