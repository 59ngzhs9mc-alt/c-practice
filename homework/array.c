// KiKi学习了循环，BoBo老师给他出了一系列打印图案的练习，该任务是打印用“*”组成的X形图案。
// 多组输入，一个整数（2~20），表示输出的行数，也表示组成“X”的反斜线和正斜线的长度。
// 针对每行输入，输出用“*”组成的X形图案。

#include <stdio.h>

// int main()
// {
//     int n;
//     while (scanf("%d", &n) != EOF)
//     {      // 多组输入：一直读到文件结束
//         for (int i = 0; i < n; i++)
//         {
//             for (int j = 0; j < n; j++)
//             {
//                 if (i == j || i + j == n - 1)
//                     printf("*");
//                 else
//                     printf(" ");
//             }
//             printf("\n");                 // 每行结束换行
//         }
//     }
//     return 0;
// }

// KiKi学习了循环，BoBo老师给他出了一系列打印图案的练习，该任务是打印用“*”组成的“空心”正方形图案。
// 多组输入，一个整数（3~20），表示输出的行数，也表示组成正方形边的“*”的数量。
// 针对每行输入，输出用“*”组成的“空心”正方形，每个“*”后面有一个空格。

// int main()

// {
//     int a = 0;

//     while (scanf("%d", &a) != EOF)
//     {
//         for (int i = 0; i < a; i++)
//         {
//             for (int j = 0; j < a; j++)
//             {
//                 if ((i>0 && i<(a-1) && j >0 && j<(a-1)))
//                 {
//                     printf("  ");
//                 }
//                 else
//                 {
//                     printf("* ");
//                 }
//             }
//         printf("\n");
//         }
//     }
//     return 0;
// }

// 转置矩阵
// int main()
// {
//     int a, b;
//     scanf("%d %d", &a, &b);
//     int arr[20][20] = {0};
//     int c = a * b;

//     for (int i = 0; i < a; i++)
//     {
//         for (int j = 0; j < b; j++)
//         {
//             int d;
//             scanf("%d", &d);
//             arr[i][j] = d;
//         }
//     }

//     //实现转置
//     for(int i=0;i<b;i++)
//     {
//         for(int j=0;j<a;j++)
//         {
//             printf("%d",arr[j][i]);
//         }
//         printf("\n");
//     }

//     return 0;
// }

// 逆序输出：按照输入相反的顺序（越晚输入的越早输出）进行输出。
//  int main()
//  {
//      int a=0;
//      int arr[10]={0};

//     for(int i=0;i<10;i++)
//     {
//         scanf("%d",&a);
//         arr[i] = a;
//     }
//     for(int j=9;j>=0;j--)
//     {
//         printf("%d ",arr[j]);
//     }

//     return 0;
// }

// 输入两个升序排列的序列，将两个序列合并为一个有序序列并输出。
// int main()
// {
//     int a, b;
//     scanf("%d %d", &a, &b);
//     int c = a + b;

//     int arr1[1000] = {0};
//     int arr2[1000] = {0};
//     int arr3[2000] = {0};

//     int x = 0;
//     int i = 0;
//     while (i < a)
//     {
//         scanf("%d", &x);
//         arr1[i] = x;
//         arr3[i] = arr1[i];
//         i++;
//     }

//     int y = 0;
//     for (int j = 0; j < b; j++)
//     {
//         scanf("%d", &y);
//         arr2[j] = y;
//         arr3[i + j] = arr2[j];
//     }

//     for (int n = 0; n < c; n++)
//     {
//         for (int m = 0; m < (c-1); m++)
//         {
//             if (arr3[m] > arr3[m + 1])
//             {
//                 int temp = arr3[m];
//                 arr3[m] = arr3[m + 1];
//                 arr3[m + 1] = temp;
//             }
//         }
//     }

//     for (int i = 0; i < c; i++)
//     {
//         printf("%d ", arr3[i]);
//     }

//     return 0;
// }

// 编写一个程序，从用户输入中读取10个整数并存储在一个数组中。然后，计算并输出这些整数的平均值。
// int main()
// {
//     int i = 0;
//     int x = 0;
//     int arr[10] = {0};

//     while (i < 10)
//     {
//         scanf("%d", &x);
//         arr[i] = x;
//         i++;
//     }

//     int c = 0;
//     for (int j = 0; j < 10; j++)
//     {
//         c += arr[j];
//     }
//     float j= (float) c/10;

//     printf("%f", j);
//     return 0;
// }

#include <stdlib.h>
#include <time.h>

// 将数组A中的内容和数组B中的内容进行交换。（数组一样大）
// int main()
// {
//     srand((unsigned int)time(NULL));
//     int arr1[10] = {0};
//     int arr2[10] = {0};
//     // 给两个数组赋值
//     for (int i = 0; i < 10; i++)
//     {
//         arr1[i] = rand() % 100;
//         arr2[i] = rand() % 100;
//     }

//     // 打印初始数组
//     for (int i = 0; i < 10; i++)
//     {
//         printf("%2d ", arr1[i]);
//     }
//     printf("\n");
//     for (int i = 0; i < 10; i++)
//     {
//         printf("%2d ", arr2[i]);
//     }
//     int arr3[10] = {0};

//     // 交换数值
//     for (int i = 0; i < 10; i++)
//     {
//         arr3[i] = arr2[i];
//         arr2[i] = arr1[i];
//         arr1[i] = arr3[i];
//     }

//     // 打印交换后的数组
//     printf("\n");
//     printf("\n");
//     for (int i = 0; i < 10; i++)
//     {
//         printf("%2d ", arr1[i]);
//     }
//     printf("\n");
//     for (int i = 0; i < 10; i++)
//     {
//         printf("%2d ", arr2[i]);
//     }

//     return 0;
// }

// 实现一个函数，打印乘法口诀表，口诀表的行数和列数自己指定
// 如：输入9，输出9*9口诀表，输出12，输出12*12的乘法口诀表。

// void fun(int a)
// {
//     for (int i = 1; i <= a; i++)
//     {
//         for (int j = 1; j <= i; j++)
//         {
//             printf("%2d*%-2d=%2d  ", j, i, i * j);
//         }
//         printf("\n");
//     }
// }

// int main()
// {
//     int a = 0;
//     scanf("%d", &a);
//     fun(a);

//     return 0;
// }

// 实现一个函数is_prime，判断一个数是不是素数。
// 利用上面实现的is_prime函数，打印100到200之间的素数。
// void is_prime(int a)
// {
//     for (int i = 2; i < a; i++)
//     {
//         if (a != 2)
//         {
//             int b = 0;
//             b = a % i;
//             if (b == 0)
//             {
//                 return;
//             }
//         }
//         else
//         {
//             printf("2是素数");
//         }
//     }
//     printf("%d是素数\n", a);
// }

// void fun()
// {
//     for(int i=100;i<=200;i++)
//     {
//         is_prime(i);
//     }
// }

// int main()
// {
//     int a = 0;
//     scanf("%d", &a);
//     is_prime(a);
//     fun();

//     return 0;
// }

// 创建一个整形数组，完成对数组的操作
//  1.实现函数init() 初始化数组为全0
//  2.实现print()  打印数组的每个元素
//  3.实现reverse()  函数完成数组元素的逆置。
//  要求：自己设计以上函数的参数，返回值。

// void init(int *p)
// {
//     for (int i = 0; i < 10; i++)
//     {
//         p = 0;
//         printf("%2d ", p);
//     }
//     printf("\n");
// }
// void print(int *p)
// {
//     for(int i=0;i<10;i++)
//     {
//         printf("%2d ",*(p+i));
//     }
//     printf("\n");
// }

// void reverse(int *p)
// {
//     int arr1[10]={0};
//     for(int i=0;i<10;i++)
//     {
//         arr1[i]= *(p+(9-i));
//         printf("%2d ",arr1[i]);
//     }
//     printf("\n");
// }

// int main()
// {
//     srand((unsigned int)time(NULL));
//     int arr[10] = {0};

//     for (int i = 0; i < 10; i++)
//     {
//         arr[i] = rand() % 100;
//         printf("%d ", arr[i]);
//     }
//     printf("\n");

//     // 1.实现函数init() 初始化数组为全0
//     init(arr);

//     // 2.实现print()  打印数组的每个元素
//     print(arr);

//     // 3.实现reverse()  函数完成数组元素的逆置。
//     reverse(arr);

//     return 0;
// }

// 写一个二分查找函数
// 功能：在一个升序数组中查找指定的数值，找到了就返回下标，找不到就返回-1.

// void fun(int arr1[], int a,  int left, int right)
// {
//     while(left <= right)
//     {
//         int mid=left + (right -left)/2;

//         if(a>arr1[mid])
//         {
//             left=mid+1;
//         }
//         if(a<arr1[mid])
//         {
//             right=mid -1;
//         }
//         if(a == arr1[mid])
//         {
//             printf("%d %d",arr1[mid],mid);
//             break;
//         }
//     }
// }
// int main()
// {
//     int arr[10] = {0,1,2,3,4,5,6,7,8,9};
//     int a = 0;
//     scanf("%d", &a);

//     int left = 0;
//     int right = 9;

//    fun(arr, a, left, right);

//     return 0;
// }

// 实现函数判断year是不是润年。
// int main()
// {
//     int year = 0;
//     int i=10;
//     while (i)
//     {
//         scanf("%d", &year);
//         int a=(year % 1000);
//         int b=(year % 4);
//         int c=(year % 400);

//         if (c==0 ||(a==0 && b==0))
//         {
//             printf("%d是闰年。\n", year);
//         }
//         else
//         {
//             printf("%d不是闰年。\n", year);
//         }
//         i--;
//     }

//     return 0;
// }

// 给你一个长度为 n 的整数数组 nums 。请你构建一个长度为 2n 的答案数组 ans ，
// 数组下标 从 0 开始计数 ，对于所有 0 <= i < n 的 i ，满足下述所有要求
// ans[i] == nums[i]
// ans[i + n] == nums[i]
// 具体而言，ans 由两个 nums 数组 串联 形成。
// 返回数组 ans 。
// int *getConcatenation(int *nums, int numsSize, int *returnSize)
// {
//     int n = numsSize;
//     int *ans = (int *)malloc(sizeof(int) * 2 * n);

//     if (ans == NULL)
//     {
//         *returnSize = 0;
//         return NULL;
//     }

//     for (int i = 0; i < n; i++)
//     {
//         ans[i] = nums[i];
//         ans[i + n] = nums[i];
//     }

//     *returnSize = 2 * n;
//     return ans;
// }

// int main(void)
// {
//     int n;
//     scanf("%d", &n);

//     int *nums = (int *)malloc(sizeof(int) * n);

//     if (nums == NULL)
//     {
//         printf("内存分配失败\n");
//         return 1;
//     }

//     for (int i = 0; i < n; i++)
//     {
//         if (scanf("%d", &nums[i]) != 1)
//         {
//             printf("输入错误：第 %d 个数没读到\n", i + 1);
//             free(nums);
//             return 1;
//         }
//     }

//     int size = 0;
//     int *ans = getConcatenation(nums, n, &size);
//     if (ans == NULL)
//     {
//         printf("内存分配失败\n");
//         free(nums);
//         return 1;
//     }

//     printf("ans = [");
//     for (int i = 0; i < size; i++)
//     {
//         printf("%s%d", i ? ", " : "", ans[i]);
//     }
//     printf("]\nreturnSize = %d\n", size);

//     free(ans);
//     free(nums);
//     return 0;
// }

// 练习使用动态内存相关的4个函数，并调试观察。
// malloc、calloc、realloc、free

// static void show(const char *tag, const int *p, int n)
// {
//     printf("%-14s地址 %p  内容:", tag, (const void *)p);
//     for (int i = 0; i < n; i++)
//     {
//         printf(" %d", p[i]);
//     }
//     printf("\n");
// }

// int main(void)
// {
//     /* ---------- 1. malloc：分配但不初始化 ---------- */
//     printf("=== 1. mallo;分配但不初始化 ===\n");
//     int *dirty = (int *)malloc(5 * sizeof(int));
//     if (dirty == NULL)
//         return 1;
//     for (int i = 0; i < 5; i++)
//         dirty[i] = 111 * (i + 1);
//     show("写脏后", dirty, 5);
//     free(dirty);

//     int *p = (int *)malloc(5 * sizeof(int));
//     if (p == NULL)
//         return 1;
//     show("malloc 后", p, 5); /* 断点 A */

//     for (int i = 0; i < 5; i++)
//         p[i] = i * 10;

//     /* ---------- 2. calloc：分配并清零 ---------- */
//     printf("\n=== 2. calloc：分配并清零 ===\n");
//     int *q = (int *)calloc(5, sizeof(int));
//     if (q == NULL)
//     {
//         free(p);
//         return 1;
//     }
//     show("calloc 后", q, 5); /* 断点 B */
//     for (int i = 0; i < 5; i++)
//         q[i] = 100 + i;
//     show("手动赋值后", q, 5);

//     /* ---------- 3. realloc：扩容 ---------- */
//     printf("\n=== 3. realloc：扩容 ===\n");
//     printf("扩容前 p = %p\n", (void *)p);
//     int *r = (int *)realloc(p, 10 * sizeof(int));
//     if (r == NULL)
//     {
//         printf("realloc 失败，原内存未动\n");
//         free(p);
//         free(q);
//         return 1;
//     }
//     int moved = (r != p); /* 先判断有没有搬家，再覆盖指针 */
//     p = r;
//     printf("扩容后 p = %p  %s\n", (void *)p,
//            moved ? "因为原地放不下，整块搬到了新地址" : "原地扩展，地址没变");
//     show("前 5 个", p, 5); /* 断点 C */
//     printf("后 5 个: ");
//     for (int i = 5; i < 10; i++)
//         printf(" %d", p[i]);
//     printf("   <- 新区域未初始化，值不确定\n");
//     for (int i = 5; i < 10; i++)
//         p[i] = i * 10;
//     show("写满 10 个", p, 10);

//     /* ---------- 4. realloc 缩小 & free ---------- */
//     printf("\n=== 4. realloc 缩小，然后 free ===\n");
//     int *s = (int *)realloc(p, 3 * sizeof(int));
//     if (s != NULL)
//         p = s; /* 缩小时也可能搬家 */
//     show("缩小到 3 个", p, 3);

//     free(p);
//     p = NULL;
//     free(q);
//     q = NULL;
//     printf("释放后 p = %p, q = %p (打印的是指针本身) \n", (void *)p, (void *)q);

//     return 0;
// }

// 使用malloc函数模拟开辟一个3*5的整型二维数组，开辟好后，使用二维数组的下标访问形式，访问空间。
// #define ROWS 3
// #define COLS 5

// int main(void)
// {
//     /* 1. 先申请 ROWS 个 int* ，用来装每一行的首地址 */
//     int **a = (int **)malloc(ROWS * sizeof(int *));
//     if (a == NULL)
//     {
//         printf("分配行指针失败\n");
//         return 1;
//     }

//     /* 2. 再为每一行单独申请 COLS 个 int */
//     for (int i = 0; i < ROWS; i++)
//     {
//         a[i] = (int *)malloc(COLS * sizeof(int));
//         if (a[i] == NULL)
//         {
//             printf("分配第 %d 行失败\n", i);
//             for (int k = 0; k < i; k++)
//                 free(a[k]); /* 把已经分配的行还掉 */
//             free(a);
//             return 1;
//         }
//     }

//     /* 3. 用二维下标访问 */
//     for (int i = 0; i < ROWS; i++)
//     {
//         for (int j = 0; j < COLS; j++)
//         {
//             a[i][j] = i * 10 + j;
//         }
//     }
//     for (int i = 0; i < ROWS; i++)
//     {
//         for (int j = 0; j < COLS; j++)
//         {
//             printf("%3d", a[i][j]);
//         }
//         printf("\n");
//     }

//     /* 4. 释放：先还每一行，再还行指针数组，顺序不能反 */
//     for (int i = 0; i < ROWS; i++)
//     {
//         free(a[i]);
//     }
//     free(a);

//     return 0;
// }

// 喝汽水，1瓶汽水1元，2个空瓶可以换一瓶汽水，给20元，可以喝多少汽水
// int main(void)
// {
//     int total = 20;      /* 先买 20 瓶 */
//     int empty = 20;      /* 20 个空瓶 */
//     int round = 0;

//     while (empty >= 2)
//     {
//         round++;
//         int new_bottles = empty / 2;      /* 能换几瓶 */
//         int left = empty % 2;             /* 换完还剩几个空瓶 */
//         total += new_bottles;
//         empty = new_bottles + left;       /* 新喝出来的空瓶 */
//     }

//     printf("总共能喝 %d 瓶\n", total);
//     return 0;
// }

// 打印菱形
// int main()
// {
//     int left=6, right =6;
//     char arr[13]={0};

//     for(int i=13;i>0;i--)
//     {
//         arr[i-1]=' ';
//     }

//     for(;left>=0 && right <=12;left--,right++)
//     {
//         arr[left]='*';
//         arr[right]='*';

//         for(int i=13;i>0;i--)
//         printf("%c",arr[i-1]);

//         printf("\n");
//     }

//     for(;left<=right ;left++,right--)
//     {
//         arr[left]=' ';
//         arr[right]=' ';

//         for(int i=13;i>0;i--)
//         printf("%c",arr[i-1]);

//         printf("\n");
//     }

//     return 0;
// }

// 递归和非递归分别实现求n的阶乘（不考虑溢出的问题）
// int fun(int n)
// {
//     if (n < 1)
//         return 1;
//     return n * fun(n - 1);
// }

// void refun(int n)
// {
//     int s = 1;
//     for (; n > 1; n--)
//     {
//         s *= n;
//     }
//     printf("%d\n", s);
// }
// int main()
// {
//     int  n;
//     scanf("%d", &n);
//     refun(n);

//     int b = fun(n);
//     printf("%d", b);

//     return 0;
// }

// 水仙花数
// int main()
// {
//     for (int a = 100; a <= 1000000; a++)
//     {
//         int s;
//         int arr[7] = {0};
//         int Sn = 0;
//         int tmp = a;
//         int i = 0;

//         for (; tmp > 0; i++)
//         {
//             s = tmp % 10;
//             tmp = tmp / 10;
//             arr[i] = s;
//             // printf("%d \n", arr[i]);
//         }

//         for (int m = 0; m <= i; m++)
//         {
//             int tmp = 1;
//             for (int j = 0; j < i; j++)
//             {
//                 tmp *= arr[m];
//             }
//             Sn += tmp;
//         }

//         if (a == Sn)
//         {
//             printf("%d是水仙花数。\n", a);
//         }
//     }
//     return 0;
// }

// 求Sn=a+aa+aaa+aaaa+aaaaa的前5项之和，其中a是一个数字
// int main()
// {
//     int a = 0;
//     scanf("%d", &a);
//     int Sn = 0;

//     for (int i = 0; i < 5; i++)
//     {
//         int tmp = a;
//         int b = a;
//         for (int j = 0; j < i; j++)
//         {
//             b = b * 10;
//             tmp += b;
//         }
//         Sn += tmp;
//     }
//     printf("%d", Sn);

//     return 0;
// }

// 字符逆序
// 输出一个字符串，表示将输入字符串 s翻转后的结果。
// int main()
// {

//     char arr[10000] = {0};
//     int i = 0;
//     for (; i < 10000; i++)
//     {
//         scanf("%c", &arr[i]);
//         if (arr[i] == '\n')
//         {
//             break;
//         }
//     }
//     int a = i;

//     for (int i = (a-1); i >= 0; i--)
//     {
//         printf("%c", arr[i]);
//     }

//     return 0;
// }

// 斐波那契
// void fun(int n)
// {
//     int arr[n];
//     arr[0] = 0;
//     arr[1] = 1;

//     for (int i = 2; i <= n; i++)
//     {
//         arr[i] = arr[i - 1] + arr[i - 2];
//     }

//     printf("%d\n", arr[n]);
// }

// int re_fun(int n)
// {
//     if (n == 0)
//         return 0;
//     if (n == 1)
//         return 1;
//     n = re_fun(n - 1) + re_fun(n - 2);
//     return n;
// }

// int main()
// {
//     int n = 0;
//     scanf("%d", &n);

//     fun(n); // 非递归
//     int b;
//     b = re_fun(n); // 递归
//     printf("%d", b);

//     return 0;
// }

// 编写一个函数实现n的k次方，使用递归实现。
// int fun(int n, int k)
// {
//     if(k<=0)
// return 1;

//     return n*=fun(n,k-1);
// }
// int main()
// {
//     int n, k;
//     scanf("%d %d", &n, &k);
//     if (n > 0 && k > 0)
//     {
//         int b = fun(n, k);
//         printf("%d", b);
//     }else{
//         printf("n,k必须为正整数。");
//     }
//     return 0;
// }

// 写一个递归函数DigitSum(n)，输入一个非负整数，返回组成它的数字之和
// int Digitsum(int n)
// {
//     int sum = 0;
//     sum = n % 10;
//     if (n == 0)
//         return 0;
//     return sum += Digitsum(n/10);
// }
// int main()
// {
//     int n;
//     scanf("%d", &n);

//     int b = Digitsum(n);
//     printf("%d", b);

//     return 0;
// }

// 递归方式实现打印一个整数的每一位
// int print(int n)
// {
//     if (n == 0)
//         return 0;
//     printf("%d ", n % 10);
//     return print(n / 10);
// }

// int main()
// {
//     int n;
//     scanf("%d", &n);

//     int b = print(n);

//     return 0;
// }

// int main()
// {
//     printf("%d",9^3);
//     printf("%d",12&5);

//     return 0;
// }

// 在一个整型数组中，只有一个数字出现一次，其他数组都是成对出现的，请找出那个只出现一次的数字。
// int main()
// {
//     int arr[9] = {1, 2, 3, 4, 5, 1, 2, 3, 4};
//     int arr1[9] = {0};

//     for (int i = 0; i < 9; i++)
//     {
//         int count = 0;
//         for (int j = 0; j < 9; j++)
//         {
//             if (arr[i] == arr[j])
//                 count++;
//         }
//         if (count == 1)
//             arr1[i] = 1;
//         if (count == 2)
//             arr1[i] = 0;

//         if (arr1[i] == 1)
//             printf("%d %d", i, arr[i]);
//     }

//     return 0;
// }

// 不允许创建临时变量，交换两个整数的内容
// int main()
// {
//     int a = 3;
//     int b = 5;

//     a = a ^ b;
//     b = b ^ a;
//     a = a ^ b;
//     printf("%d %d", a, b);

//     return 0;
// }

// 写一个函数打印arr数组的内容，不使用数组下标，使用指针。
// int main()
// {
//     int arr[10]={1,2,3,4,5,6,7,8,9,10};
//     for(int i=0;i<=9;i++)
//     {
//         int *p=arr;
//         printf("%d ",*(p+i));
//     }

//     return 0;
// }

// 写一个函数判断当前机器是大端还是小端，如果是小端返回1，如果是大端返回0.
// #include <stdint.h>

// int is_little_endian(void)
// {
//     const uint32_t x = 1u;
//     return *(const uint8_t *)&x == 1;
// }

// int main(void)
// {
//     if (is_little_endian())
//         printf("小端\n");
//     else
//         printf("大端\n");

//     /* 打印一个已知值的字节布局，直观确认 */
//     uint32_t v = 0x11223344u;
//     const uint8_t *p = (const uint8_t *)&v;
//     for (int i = 0; i < 4; i++)
//         printf("%02X ", p[i]);
//     printf("\n");     /* 小端：44 33 22 11   大端：11 22 33 44 */

//     return 0;
// }

// 输入一个整数 n ，输出该数32位二进制表示中1的个数。其中负数用补码表示。
// int main()
// {
//     int count = 0;
//     int a = 1;
//     int n;
//     scanf("%d", &n);

//     while (a != 0)
//     {
//         if (a == (a & n))
//         {
//             count++;
//         }
//         a = a << 1;
//     }
//     printf("%d", count);

//     return 0;
// }

// 获取一个整数二进制序列中所有的偶数位和奇数位，分别打印出二进制序列
// int main()
// {
//     int a = 1;
//     int n;
//     int arr[32] = {0};
//     scanf("%d", &n);

//     for (int i = 0; a != 0; i++)
//     {
//         if (a == (a & n))
//             arr[i] = 1;
//         else
//             arr[i] = 0;
//         a = a << 1;
//     }

//     printf("偶数项：");
//     for (int i = 0; i < 32; i++)
//     {
//         if ((i % 2) == 0)
//             printf("%d ", arr[i]);
//     }
//     printf("\n");
//     printf("奇数项: ");
//     for (int i = 0; i < 32; i++)
//     {
//         if ((i % 2) == 1)
//             printf("%d ", arr[i]);
//     }

//     return 0;
// }

// 输入两个整数，求两个整数二进制格式有多少个位不同
// int main()
// {
//     int a, b;
//     int c = 1;
//     int count = 0;
//     scanf("%d %d", &a, &b);

//     while (c != 0)
//     {
//         if ((a & c) != (b & c))
//             count++;
//         c = c << 1;
//     }
//     printf("%d", count);

//     return 0;
// }

// 冒泡排序
// int main()
// {
//     int arr[5] = {5, 4, 3, 2, 1};

//     for (int j = 0; j < 5; j++)
//     {
//         for (int i = 0; i < 4; i++)
//         {
//             if (arr[i] > arr[i + 1])
//             {
//                 int a = arr[i + 1];
//                 arr[i + 1] = arr[i];
//                 arr[i] = a;
//             }
//         }
//     }
//     for (int i = 0; i < 5; i++)
//         printf("%d", arr[i]);

//     return 0;
// }

// 写一个函数，判断一个字符串是否为另外一个字符串旋转之后的字符串。
// 例如：给定s1 =AABCD和s2 = BCDAA，返回1
// 给定s1=abcd和s2=ACBD，返回0.
// int fun(char arr[], int n)
// {
//     for (int i = 0; i < n; i++)
//     {
//         char a = arr[0];
//         for (int j = 0; j < 4; j++)
//         {
//             arr[j] = arr[j + 1];
//         }
//         arr[4] = a;
//     }

//     char arr1[5] = {0};
//     scanf("%s", arr1);

//     for (int i = 0; i < 5; i++)
//     {
//         if (arr[i] != arr1[i])
//             return 0;
//     }

//     return 1;
// }

// int main()
// {
//     char arr[5] = {0};
//     int n;
//     for (int i = 0; i < 5; i++)
//         scanf("%c", &arr[i]);
//     scanf("%d", &n);

//     int a = fun(arr, n);

//     printf("%d", a);

//     return 0;
// }

// qsort使用
// int fun(const void *a, const void *b)
// {
//     int x = *(const int *)a;
//     int y = *(const int *)b;
//     return (x > y) - (x < y);
// }
// int main()
// {
//     int arr[5] = {5, 4, 3, 2, 1};
//     qsort(arr, 5, sizeof(arr[0]), fun);

//     for (int i = 0; i < 5; i++)
//         printf("%d", arr[i]);
//     return 0;
// }

// qsort模拟
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* 通用交换：按字节交换，size 是元素字节数 */
// static void swap_bytes(void *a, void *b, size_t size)
// {
//     unsigned char *pa = (unsigned char *)a;
//     unsigned char *pb = (unsigned char *)b;
//     while (size--)
//     {
//         unsigned char t = *pa;
//         *pa++ = *pb;
//         *pb++ = t;
//     }
// }

/* 模拟 qsort：冒泡版，签名与标准库一致 */
// void my_qsort(void *base, size_t nmemb, size_t size,
//               int (*cmp)(const void *, const void *))
// {
//     if (base == NULL || cmp == NULL || size == 0 || nmemb < 2)
//         return;

//     char *p = (char *)base;

//     for (size_t i = 0; i + 1 < nmemb; ++i)
//         for (size_t j = 0; j + 1 < nmemb - i; ++j) {
//             char *cur  = p + j * size;
//             char *next = p + (j + 1) * size;
//             if (cmp(cur, next) > 0)
//                 swap_bytes(cur, next, size);
//         }
// }

// /* int 升序比较 */
// static int cmp_int(const void *a, const void *b)
// {
//     int x = *(const int *)a;
//     int y = *(const int *)b;
//     return (x > y) - (x < y);
// }

// /* 打印 */
// static void show(const char *tag, const int *a, size_t n)
// {
//     printf("%s", tag);
//     for (size_t i = 0; i < n; ++i)
//         printf("%d%c", a[i], (i + 1 == n) ? '\n' : ' ');
// }

// int main(void)
// {
//     int a[] = {42, 17, 93, 8, 56, 23, 71, 4, 8, 17};
//     size_t n = sizeof a / sizeof a[0];

//     show("before : ", a, n);
//     my_qsort(a, n, sizeof a[0], cmp_int);
//     show("after  : ", a, n);

//     /* 和标准库对比 */
//     int b[] = {42, 17, 93, 8, 56, 23, 71, 4, 8, 17};
//     qsort(b, n, sizeof b[0], cmp_int);
//     printf("same as stdlib : %s\n",
//            memcmp(a, b, sizeof a) == 0 ? "YES" : "NO");

//     /* 边界 */
//     int one = 5;
//     my_qsort(&one, 1, sizeof one, cmp_int);
//     my_qsort(NULL, 0, 0, cmp_int);
//     printf("edge cases : survived\n");

//     return 0;
// }

// KiKi想获得某年某月有多少天，请帮他编程实现。输入年份和月份，计算这一年这个月有多少天。
//  int fun(int year)
//  {
//      if (((year % 4 == 0) && (year % 100 != 0)) || year % 400 == 0)
//          return 29;
//      return 28;
//  }
//  int main()
//  {
//      int year, month, day;
//      while (scanf("%d %d", &year, &month) == 2)
//      {

//         switch (month)
//         {
//         case 1:
//         case 3:
//         case 5:
//         case 7:
//         case 8:
//         case 10:
//         case 12:
//             day = 31;
//             break;
//         case 4:
//         case 6:
//         case 9:
//         case 11:
//             day = 30;
//             break;
//         default:
//             day = fun(year);
//         }

//         printf("%d\n", day);
//     }
//     return 0;
// }

// int main()
// {
//     int arr[10]={1,2,3,4,5,1,2,3,4,6};
//     int arr1[10]={0};
//     int count=0;

//     for(int i=0;i<10;i++)
//     {
//         arr1[i]=arr[i];
//         count =0;
//         for(int j=0;j<10;j++)
//         {
//             if(arr1[i]==arr[j])
//             count++;
//         }
//         if(count == 1)
//         printf("%d\n",arr[i]);
//     }

//     return 0;
// }

// 有一个数字矩阵，矩阵的每行从左到右是递增的，矩阵从上到下是递增的，请编写程序在这样的矩阵中查找某个数字是否存在。
// int main()
// {
//     int arr[4][4] = {1, 2, 3, 4, 5, 6, 7, 9, 10, 11, 12, 13};
//     int a,count=0;
//     scanf("%d", &a);

//     for (int i = 0; i < 4; i++)
//     {
//         for (int j = 0; j < 4; j++)
//         {
//             if (a == arr[i][j])
//             {
//                 printf("%d", arr[i][j]);
//                 count++;
//                 break;
//             }
//         }
//     }
//     if(count==0)
//     printf("NO");

//     return 0;
// }

// 杨辉三角
// int main()
// {
//     int arr[10] = {0};
//     int arr1[10] = {0};
// int *arr = malloc(1 * sizeof(int));
// if (arr == NULL)
//     return 1;

//     for (int i = 0; i < 10; i++)
//     {
//         // int *tmp = realloc(arr, i * sizeof(int));
//         // if (tmp == NULL)
//         // {
//         //     free(arr);
//         //     return 1;
//         // }
//         // arr = tmp;

//         arr[0] = arr[i] = 1;

//         for (int n = 0; n <= i; n++)
//             arr1[n] = arr[n];

//         for (int j = 1; j < i; j++)
//         {

//             arr[j] = arr1[j] + arr1[j - 1];
//         }

//         for (int j = 0; j <= i; j++)
//             arr1[j] = arr[j];

//         for (int j = 0; j <= i; j++)
//             printf("%d", arr[j]);
//         printf("\n");
//     }

//     // free(arr);

//     return 0;
// }

//
// int main() {
//     char killer;

//     // 遍历 4 个嫌疑人
//     for (killer = 'A'; killer <= 'D'; killer++) {
//         // 将四个人的供词转化为逻辑表达式，真为1，假为0
//         // A说：不是我 (killer != 'A')
//         // B说：是C (killer == 'C')
//         // C说：是D (killer == 'D')
//         // D说：C在胡说 (C胡说即killer != 'D')

//         int true_count = (killer != 'A') +
//                          (killer == 'C') +
//                          (killer == 'D') +
//                          (killer != 'D');

//         // 如果恰好有3个人说了真话
//         if (true_count == 3) {
//             printf("确定凶手是: %c\n", killer);
//         }
//     }

//     return 0;
// }

// strlen模拟
// int my_strlen(char arr[])
// {
//     int count = 0;
//     for (int i = 0; i >= 0; i++)
//     {
//         if (arr[i] != 0)
//         {
//             count++;
//         }
//         else
//         {
//             break;
//         }
//     }

//     return count;
// }
// int main()
// {
//     char arr[10] = {0};
//     scanf("%s", arr);
//     int b=strlen(arr);
//     int a = my_strlen(arr);

//     printf("%d %d", a,b);

//     return 0;
// }

// strcpy模拟
// char *my_strcpy(char *dst, const char *src)
// {
//     char *ret = dst;
//     while ((*dst++ = *src++) != '\0')
//         ;
//     return ret;
// }

// int main(void)
// {
//     char buf[256];

//     /* 读第一个串：%255s 限宽，最多写 255 个字符 + '\0' */
//     if (scanf("%255s", buf) != 1)
//         return 1;

//     char *arr = malloc(strlen(buf) + 1);       /* 按实际长度分配 */
//     if (arr == NULL)
//         return 1;
//     my_strcpy(arr, buf);

//     /* 读第二个串 */
//     if (scanf("%255s", buf) != 1) {
//         free(arr);
//         return 1;
//     }

//     char *arr1 = malloc(strlen(buf) + 1);
//     if (arr1 == NULL) {
//         free(arr);
//         return 1;
//     }
//     my_strcpy(arr1, buf);

//     printf("arr  = %s\n", arr);
//     printf("arr1 = %s\n", arr1);

//     free(arr);
//     free(arr1);
//     return 0;
// }

// 你用c语言写一个通过scanf输入的字符串大小，来申请空间的代码
// #include <stdio.h>
// #include <stdlib.h>
// #include <stdint.h>

// int main(void)
// {
//     size_t cap = 16; /* 初始容量，不够时自动翻倍 */
//     size_t len = 0;
//     char *str = malloc(cap);

//     if (str == NULL)
//     {
//         fprintf(stderr, "内存分配失败。\n");
//         return 1;
//     }

//     printf("请输入字符串: ");

//     /* 逐字符读取，直到换行或输入结束 */
//     char ch;
//     while (scanf("%c", &ch) == 1 && ch != '\n')
//     {
//         /* 需要给当前字符和结尾的 '\0' 都留出空间 */
//         if (len + 1 >= cap)
//         {
//             if (cap > SIZE_MAX / 2)
//             {
//                 fprintf(stderr, "字符串过长，无法继续扩容。\n");
//                 free(str);
//                 return 1;
//             }

//             size_t new_cap = cap * 2;

//             /* 不要直接 str = realloc(...)：
//                realloc 失败时原指针仍然有效，直接覆盖会丢失它 */
//             char *tmp = realloc(str, new_cap);
//             if (tmp == NULL)
//             {
//                 fprintf(stderr, "内存分配失败。\n");
//                 free(str);
//                 return 1;
//             }

//             str = tmp;
//             cap = new_cap;
//         }

//         str[len++] = ch;
//     }

//     /* Windows 文本输入可能留下 '\r'，这里去掉它 */
//     if (len > 0 && str[len - 1] == '\r')
//     {
//         len--;
//     }
//     str[len] = '\0';

//     /* 可选：把容量收缩到刚好 len + 1 字节 */
//     if (len + 1 < cap)
//     {
//         char *tmp = realloc(str, len + 1);
//         if (tmp != NULL)
//         {
//             str = tmp;
//             cap = len + 1;
//         }
//     }

//     printf("你输入的字符串是: \"%s\"\n", str);
//     printf("字符串长度: %zu\n", len);
//     printf("最终申请空间: %zu 字节\n", cap);

//     free(str);
//     str = NULL;

//     return 0;
// }

// 模拟strcmp
//  以字典序比较两个空终止字节字符串。
//  结果的正负号是被比较的字符串中首对不同字符（都转译成 unsigned char）的值间的差值的正负号。
//  若 lhs 或 rhs 不是指向空终止字节字符串的指针，则行为未定义。
// int my_scanf(char *arr, int a)
// {
//     int i = 0;
//     while (scanf("%c", &arr[i]) == 1 && arr[i] != '\n')
//     {
//         // 申请新空间
//         if (i + 1 >= a)
//         {
//             size_t new_a = a * 2;
//             char *tmp = realloc(arr, new_a);
//             if (tmp == NULL)
//             {
//                 free(arr);
//                 return 1;
//             }

//             arr = tmp;
//             a = new_a;
//         }
//         i++;
//     }
// }

// void my_printf(char *arr)
// {
//     for (int i = 0; i < 10; i++)
//     {
//         printf(" %c", arr[i]);
//     }
// }

// int my_strcmp(const char *arr, const char *arr1)
// {
//     for (int i = 0; i < 10; i++)
//     {
//         if (arr[i] == arr1[i])
//             continue;
//         if ((arr[i] - arr1[i]) < 0)
//             return -1;
//         if ((arr[i] - arr1[i]) > 0)
//             return 1;
//     }
//     return 0;
// }
// int main()
// {
//     int a = 16;
//     char *arr = malloc(a * sizeof(char));
//     if (arr == NULL)
//         return 1;
//     char *arr1 = malloc(a * sizeof(char));
//     if (arr1 == NULL)
//         return 1;

//     my_scanf(arr, a);
//     my_scanf(arr1, a);

//     int b = my_strcmp(arr, arr1);
//     // my_printf(arr);

//     printf("%d", b);

//     return 0;
// }

// 模拟实现strcat
// #define MAX 120

// char *my_malloc(int a)
// {
//     if (a <= 0 || a > MAX)
//         return NULL;

//     char *arr = malloc((size_t)a * sizeof(char));
//     if (arr == NULL)
//         return NULL;

//     int i = 0;
//     while (scanf("%c", &arr[i]) == 1 && arr[i] != '\n')
//     {
//         // 保证 arr[i] 和结尾的 '\0' 都有空间
//         if (i + 1 >= a)
//         {
//             if (a >= MAX)
//             {
//                 printf("无法再扩容。\n");
//                 free(arr);
//                 return NULL;
//             }

//             int new_a = a * 2;
//             if (new_a > MAX)
//                 new_a = MAX;

//             char *tmp = realloc(arr, new_a);
//             if (tmp == NULL)
//             {
//                 free(arr);
//                 return NULL;
//             }
//             arr = tmp;
//             a = new_a;
//         }
//         i++;
//     }

//     if ((i + 1) > a)
//     {
//         char *tmp = realloc(arr, i + 1);
//         if (tmp == NULL)
//             return NULL;
//         arr = tmp;
//         a = i + 1;
//     }

//     arr[i] = '\0';
//     return arr;
// }
// void my_error(char *arr)
// {
//     if (arr == NULL)
//     {
//         fprintf(stderr, "内存分配失败或字符串过长。\n");
//     }
// }
// char *my_strcat(char *arr, const char *arr1)
// {
//     int a = strlen(arr) + strlen(arr1) + 1;
//     int b = strlen(arr);
//     char *tmp = realloc(arr, a);
//     if (tmp == NULL)
//     {
//         my_error(arr);
//         return NULL;
//     }
//     arr = tmp;

//     for (int i = 0; i < a; i++)
//     {
//         arr[b + i] = arr1[i];
//         if (arr1[i] == '\n')
//             return arr;
//     }

//     arr[a] = '\0';
// }

// void my_printf(char *arr)
// {

//     for (int i = 0; arr[i] != '\0'; i++)
//     {
//         printf("%c", arr[i]);
//     }
// }

// int main()
// {
//     char *arr = my_malloc(12);
//     char *arr1 = my_malloc(12);

//     my_strcat(arr, arr1);
//     my_printf(arr);

//     free(arr);
//     free(arr1);
//     return 0;
// }

// 模拟实现strstr
// char *my_malloc(int a)
// {
//     if (a <= 0 || a > 120)
//         return NULL;

//     char *arr = malloc((size_t)a * sizeof(char));
//     if (arr == NULL)
//         return NULL;

//     int i = 0;
//     while (scanf("%c", &arr[i]) == 1 && arr[i] != '\n')
//     {
//         // 保证 arr[i] 和结尾的 '\0' 都有空间
//         if (i + 1 >= a)
//         {
//             if (a >= 120)
//             {
//                 printf("无法再扩容。\n");
//                 free(arr);
//                 return NULL;
//             }

//             int new_a = a * 2;
//             if (new_a > 120)
//                 new_a = 120;

//             char *tmp = realloc(arr, new_a);
//             if (tmp == NULL)
//             {
//                 free(arr);
//                 return NULL;
//             }
//             arr = tmp;
//             a = new_a;
//         }
//         i++;
//     }
//     if ((i + 1) > a)
//     {
//         char *tmp = realloc(arr, i + 1);
//         if (tmp == NULL)
//             return NULL;
//         arr = tmp;
//         a = i + 1;
//     }

//     arr[i] = '\0';
//     return arr;
// }
// void my_printf(char *arr)
// {

//     for (int i = 0; arr[i] != '\0'; i++)
//     {
//         printf("%c", arr[i]);
//     }
// }

// int my_strlen(const char *arr)
// {
//     int count = 0;
//     for (int i = 0; i >= 0; i++)
//     {
//         if (arr[i] != '\0')
//         {
//             count++;
//         }
//         else
//         {
//             break;
//         }
//     }

//     return count;
// }
// char *my_strstr(const char *arr, const char *arr1)
// {
//     // 空串是任何字符串的子串，直接返回 arr
//     if (arr1[0] == '\0')
//         return (char *)arr;

//     for (int i = 0; arr[i] != '\0'; i++)
//     {
//         int j = 0;
//         // 从 arr[i] 开始逐个比较，直到不相等或模式串结束
//         while (arr1[j] != '\0' && arr[i + j] == arr1[j])
//             j++;

//         // 模式串比较到 '\0'，说明完整匹配
//         if (arr1[j] == '\0')
//             return (char *)&arr[i];
//     }

//     return NULL;
// }
// int main()
// {
//     char *arr = my_malloc(12);
//     char *arr1 = my_malloc(12);

//     if (arr == NULL || arr1 == NULL)
//     {
//         free(arr);
//         free(arr1);
//         return 1;
//     }

//     char *arr2 = my_strstr(arr, arr1);
//     if (arr2 != NULL)
//         printf("%s %td", arr2, arr2 - arr);
//     else
//         printf("未找到");

//     free(arr);
//     free(arr1);

//     return 0;
// }

// 模拟实现strncpy
//  char *my_strncpy(char *dest, const char *src, size_t n)
//  {
//      size_t i = 0;
//      while (i < n && src[i] != '\0') {
//          dest[i] = src[i];
//          i++;
//      }
//      while (i < n) {
//          dest[i] = '\0';
//          i++;
//      }

//     return dest;
// }

// int main(void)
// {
//     char a[10];
//     char b[10];
//     char c[10];

//     my_strncpy(a, "hello", sizeof a);
//     printf("a = \"%s\"\n", a);

//     my_strncpy(b, "hello", 3);
//     b[3] = '\0';   /* 手动补上结束符 */
//     printf("b = \"%s\"\n", b);

//     my_strncpy(c, "abc", sizeof c);
//     printf("c bytes:");
//     for (size_t i = 0; i < sizeof c; i++) {
//         printf(" %d", (unsigned char)c[i]);
//     }
//     printf("\n");

//     return 0;
// }

// 模拟实现strncat
// char *my_strncat(char *dest, const char *src, size_t n)
// {
//     size_t i = 0;
//     size_t j = 0;
//     while (dest[i] != '\0')
//     {
//         i++;
//     }
//     while (j < n && src[j] != '\0')
//     {
//         dest[i] = src[j];
//         i++;
//         j++;
//     }
//     dest[i] = '\0';
//     return dest;
// }

// int main(void)
// {
//     char a[20] = "Hello";
//     my_strncat(a, " World", 6);
//     printf("a = \"%s\"\n", a);
//     return 0;
// }

// 模拟实现memcpy
//  void *my_memcpy(void *dest, const void *src, size_t n)
//  {
//      unsigned char *d = (unsigned char *)dest;
//      const unsigned char *s = (const unsigned char *)src;

//     for (size_t i = 0; i < n; i++)
//     {
//         d[i] = s[i];
//     }

//     return dest;
// }

// struct Point
// {
//     int x;
//     int y;
// };

// int main(void)
// {
//     /* 1. 复制字符串，包括结尾的 '\0' */
//     char src[] = "Hello, memcpy!";
//     char dest[sizeof src];

//     my_memcpy(dest, src, sizeof src);
//     printf("dest = \"%s\"\n", dest);

//     /* 2. 复制整型数组 */
//     int a[] = {1, 2, 3, 4, 5};
//     int b[5] = {0};

//     my_memcpy(b, a, sizeof a);
//     printf("b =");
//     for (size_t i = 0; i < 5; i++)
//     {
//         printf(" %d", b[i]);
//     }
//     printf("\n");

//     /* 3. 复制结构体 */
//     struct Point p1 = {10, 20};
//     struct Point p2;

//     my_memcpy(&p2, &p1, sizeof p1);
//     printf("p2 = (%d, %d)\n", p2.x, p2.y);

//     return 0;
// }

// 模拟实现memmove
//  void *my_memmove(void *dest, const void *src, size_t n)
//  {
//      unsigned char *d = (unsigned char *)dest;
//      const unsigned char *s = (const unsigned char *)src;

//     if (d < s) {
//         /* dest 在 src 前面：从前往后复制 */
//         for (size_t i = 0; i < n; i++) {
//             d[i] = s[i];
//         }
//     } else {
//         /* dest 在 src 后面：从后往前复制 */
//         for (size_t i = n; i > 0; i--) {
//             d[i - 1] = s[i - 1];
//         }
//     }

//     return dest;
// }

// int main(void)
// {
//     /* 1. dest 在 src 后面，内存重叠 */
//     char s1[] = "abcdef";
//     my_memmove(s1 + 2, s1, 4);
//     printf("s1 = \"%s\"\n", s1);

//     /* 2. dest 在 src 前面，内存重叠 */
//     char s2[] = "abcdef";
//     my_memmove(s2, s2 + 2, 4);
//     printf("s2 = \"%s\"\n", s2);

//     /* 3. 不重叠 */
//     char s3[] = "hello";
//     char d3[6];
//     my_memmove(d3, s3, sizeof s3);
//     printf("d3 = \"%s\"\n", d3);

//     return 0;
// }

// 变种水仙花数 - Lily Number：把任意的数字，从中间拆分成两个数字，比如1461
// 可以拆分成（1和461）,（14和61）,（146和1),如果所有拆分后的乘积之和等于自身，则是一个Lily Number。
// 例如： 655 = 6 * 55 + 65 * 5
// 1461 = 1*461 + 14*61 + 146*1
// 求出 5位数中的所有 Lily Number。
// int main()
// {
//     int num = 10000;
//     for (; num < 99999; num++)
//     {
//         int i = 0;
//         for (int tmp = num; tmp != 0; i++)
//             tmp = tmp / 10;

//         int n = 10;
//         int sub = 0;
//         for (int j = 0; j <= i - 1; j++)
//         {
//             sub += (num % n) * (num / n);
//             n *= 10;
//         }
//         if (sub == num)
//             printf("%d ", sub);
//     }
//     return 0;
// }

// // 有一个整数序列（可能有重复的整数），现删除指定的某一个整数，输出删除指定数字之后的序列，
// //  序列中未被删除数字的前后位置没有发生改变。
// //  若序列中有多个指定的数，需要一起删除。
// int main()
// {
//     int n = 0;
//     int a = 0;
//     int count = 0;
//     scanf("%d", &n);
//     int *arr = malloc(sizeof(int) * n);

//     for (int i = 0; i < n; i++)
//     {
//         scanf("%d", &arr[i]);
//     }
//     scanf("%d", &a);
//     /* 一趟压缩：k 是写位置，也是保留下来的元素个数 */
//     int k = 0;
//     for (int i = 0; i < n; i++)
//         if (arr[i] != a)
//             arr[k++] = arr[i];

//     for (int i = 0; i < k; i++) /* 用 k，不是 n */
//         printf("%d ", arr[i]);

//     return 0;
// }

// int is_little_endian(void)
// {
//     union
//     {
//         unsigned int  i;
//         unsigned char c[sizeof(unsigned int)];
//     } u;

//     u.i = 1u;
//     return u.c[0] == 1;   /* 小端 1，大端 0 */
// }

// int main(void)
// {
//     printf("%s\n", is_little_endian() ? "小端" : "大端");
//     return 0;
// }

// `int main(void)
// {
//     /* 写：w 模式，不存在就创建、存在就清空 */
//     FILE *fp = fopen("demo.txt", "w");
//     if (fp == NULL) { perror("fopen"); return 1; }

//     fprintf(fp, "%d %s\n", 2024, "hello");  /* 格式化写 */
//     fputs("second line\n", fp);              /* 写字符串 */
//     fputc('X', fp);                          /* 写单字符 */
//     fclose(fp);

//     /* 追加：a 模式 */
//     fp = fopen("demo.txt", "a");
//     fputs("\nappended\n", fp);
//     fclose(fp);

//     /* 读：逐行 */
//     fp = fopen("demo.txt", "r");
//     if (fp == NULL) { perror("fopen"); return 1; }

//     char line[64];
//     while (fgets(line, sizeof line, fp) != NULL)
//         printf("读一行: %s", line);

//     rewind(fp);                              /* 回到开头 */
//     int year; char word[32];
//     fscanf(fp, "%d %31s", &year, word);      /* 按格式解析 */
//     printf("\n解析: year=%d word=%s\n", year, word);

//     fseek(fp, 0, SEEK_END);                  /* 求文件大小 */
//     printf("文件大小: %ld 字节\n", ftell(fp));
//     fclose(fp);

//     return 0;
// }

// int main(void)
// {
//     FILE *in = fopen("data.txt", "rb");        /* 源文件，只读 */
//     if (in == NULL) { perror("data.txt"); return 1; }

//     FILE *out = fopen("data_copy.txt", "wb");  /* 目标文件，写 */
//     if (out == NULL) { perror("data_copy.txt"); fclose(in); return 1; }

//     int ch;
//     long count = 0;
//     while ((ch = fgetc(in)) != EOF)            /* 读到文件结束 */
//     {
//         fputc(ch, out);
//         count++;
//     }

//     fclose(in);
//     fclose(out);
//     printf("拷贝完成，共 %ld 字节\n", count);
//     return 0;
// }

// 写一个宏，计算结构体中某变量相对于首地址的偏移，并给出说明
// 考察：offsetof宏的实现
#include <stddef.h>

// /* 把「0 地址」强转成结构体指针，再取成员的地址，地址值本身就是偏移量 */
// #define OFFSETOF(type, member) ((size_t)&(((type *)0)->member))

// struct S
// {
//     char   a;   /*  0 */
//     int    b;   /*  4  对齐到 4 */
//     char   c;   /*  8 */
//     double d;   /* 16  对齐到 8 */
//     short  e;   /* 24 */
// };

// int main(void)
// {
//     printf("a=%zu b=%zu c=%zu d=%zu e=%zu\n",
//            OFFSETOF(struct S, a), OFFSETOF(struct S, b),
//            OFFSETOF(struct S, c), OFFSETOF(struct S, d),
//            OFFSETOF(struct S, e));

//     printf("与 offsetof 一致: %s\n",
//            OFFSETOF(struct S, d) == offsetof(struct S, d) ? "YES" : "NO");
//     return 0;
// }

// 写一个宏，可以将一个整数的二进制位的奇数位和偶数位交换。
/* 位编号从 0（最低位）开始：偶数位掩码 0x55555555，奇数位掩码 0xAAAAAAAA */
// #define SWAP_OE(x) ((((x) & 0xAAAAAAAAu) >> 1) | (((x) & 0x55555555u) << 1))

// /* 参考实现：逐位搬家，用来验证宏的结果 */
// static unsigned int ref(unsigned int x)
// {
//     unsigned int r = 0;
//     for (int i = 0; i < 32; i++)
//         if (x & (1u << i))
//             r |= (i % 2 == 0) ? (1u << (i + 1)) : (1u << (i - 1));
//     return r;
// }

// /* 打印 32 位二进制 */
// static void bin(unsigned int x)
// {
//     for (int i = 31; i >= 0; i--)
//         printf("%d", (x >> i) & 1);
// }

// int main(void)
// {
//     unsigned int t[] = { 10u, 1u, 0x12345678u, 0xFFFFFFFFu };

//     for (int k = 0; k < 4; k++)
//     {
//         unsigned int x = t[k];
//         unsigned int y = SWAP_OE(x);

//         printf("x = 0x%08X  ", x);  bin(x);  printf("\n");
//         printf("y = 0x%08X  ", y);  bin(y);  printf("\n");
//         printf("与参考实现一致: %s\n\n", y == ref(x) ? "YES" : "NO");
//     }

//     return 0;
// }