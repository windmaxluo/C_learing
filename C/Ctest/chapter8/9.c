// #include <stdio.h>
// #include <stdlib.h>
// #include <time.h>

// int main()
// {
//     srand((unsigned)time(NULL));
//     int new_m=0, new_n=0;
//     char alphabet[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
//     char a[10][10];
//     int direction;    // 确定走的方向
//     int m = 0, n = 0; // 用来走
//     for (int i = 0; i < 10; i++)
//     {
//         for (int j = 0; j < 10; j++)
//         {
//             a[i][j] = '.';
//         }
//     }

//     for (int i = 0; i < 27; i++)
//     {

//         a[m][n] = alphabet[i];
//         switch (direction = rand() % 4)
//         {
//         case 0:
//             if (m > 0)
//             {
//                 new_m--;
//                 if (a[new_m][new_n] == '.')
//                 {
//                     m--;
//                 } 
//             }
//             break;
//         case 1:
//             if (m < 9)
//             {
//                 new_m++;
//                 if (a[new_m][new_n] == '.')
//                 {
//                     m++;
//                 }
//             }
//             break;
//         case 2:
//             if (n > 0)
//             {
//                 new_n--;
//                 if (a[new_m][new_n] == '.')
//                 {
//                     n--;
//                 } 
//             }
//             break;
//         case 3:
//             if (n < 9)
//             {
//                 new_n++;
//                 if (a[new_m][new_n] == '.')
//                 {
//                     n++;
//                 } 
//             }
//             break;

//         default:
//             printf("有问题");
//             break;
//         }
//     }

//     for (int i = 0; i < 10; i++)
//     {
//         for (int j = 0; j < 10; j++)
//         {
//             printf("%c ", a[i][j]);
//         }
//         printf("\n");
//     }

//     return 0;
// }

//豆包写的，已理解
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    // 1. 初始化10x10网格，全部填'.'
    char grid[10][10];
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            grid[i][j] = '.';
        }
    }

    // 2. 随机选起点（0~9的行和列）
    srand((unsigned int)time(NULL));  // 随机数种子，保证每次运行不一样
    int row = rand() % 10;
    int col = rand() % 10;
    char current_char = 'A';
    grid[row][col] = current_char;  // 起点标A

    // 3. 核心循环：移动+检测是否堵死（重点修复死循环）
    while (current_char < 'Z') {
        // 第一步：先检查4个方向是不是都走不了（避免死循环）
        int can_move = 0;  // 标记能不能移动，0=不能，1=能
        // 检查上方
        if (row - 1 >= 0 && grid[row-1][col] == '.') {
            can_move = 1;
        }
        // 检查下方
        else if (row + 1 < 10 && grid[row+1][col] == '.') {
            can_move = 1;
        }
        // 检查左方
        else if (col - 1 >= 0 && grid[row][col-1] == '.') {
            can_move = 1;
        }
        // 检查右方
        else if (col + 1 < 10 && grid[row][col+1] == '.') {
            can_move = 1;
        }

        // 如果4个方向都堵死了，直接退出循环
        if (can_move == 0) {
            break;
        }

        // 第二步：能移动的话，随机选一个合法方向（只选能走的方向）
        int dir;
        int new_row, new_col;
        while (1) {  // 只循环到选到合法方向为止
            dir = rand() % 4;  // 0上、1下、2左、3右
            new_row = row;
            new_col = col;

            if (dir == 0) {
                new_row = row - 1;
            } else if (dir == 1) {
                new_row = row + 1;
            } else if (dir == 2) {
                new_col = col - 1;
            } else if (dir == 3) {
                new_col = col + 1;
            }

            // 检查新位置是否合法（在网格内+没被标记）
            if (new_row >= 0 && new_row < 10 && 
                new_col >= 0 && new_col < 10 && 
                grid[new_row][new_col] == '.') {
                break;  // 选到合法方向，退出这个小循环
            }
        }

        // 第三步：移动到新位置，标记下一个字母
        row = new_row;
        col = new_col;
        current_char++;
        grid[row][col] = current_char;
    }

    // 4. 打印最终的10x10网格（还是笨方法双层循环，清晰）
    printf("\n最终的随机步法网格：\n");
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            printf("%c ", grid[i][j]);  // 每个字符空一格，看得清楚
        }
        printf("\n");  // 每行结束换行
    }

    return 0;
}