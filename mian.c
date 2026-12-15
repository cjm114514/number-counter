#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int add(int x ,int y)
{
	return x + y;
}
int sub(int x, int y)
{
	return x - y;
}
int mul(int x, int y)
{
	return x * y;
}
int div(int x, int y)
{
	return x / y;
}
void menu()
{
	printf("----------计算器--------------\n");
	printf("----1.加法------2.减法--------\n");
	printf("----3.乘法------4.除法--------\n");
	printf("----0.退出--------------------\n");
	printf("请输入0~4的数字，进入不同模式\n");
}
int main()
{
	int (*counter[5])(int x,int y) = {NULL,add,sub,mul,div};//运用函数指针数组的形式，减少一些冗余的代码
	int input = 0;
	int x, y = 0;
	do
	{
		x:
		menu();
		scanf("%d",&input);
        if (input <= 4 && input > 0)
		{
			switch (input)
			{
			case 1:
				printf("已进入加法模式，请输入两个操作数\n");
				scanf("%d%d", &x, &y);
				printf("结果是：%d\n",(*counter[1])(x, y));
				break;
			case 2:
				printf("已进入减法模式，请输入两个操作数\n");
				scanf("%d%d", &x, &y);
				printf("结果是：%d\n", (*counter[2])(x, y));
				break;
			case 3:				
				printf("已进入乘法模式，请输入两个操作数\n");
				scanf("%d%d", &x, &y);
				printf("结果是：%d\n", (*counter[3])(x, y));
				break;
			case 4:			
				printf("已进入除法模式，请输入两个操作数\n");
				scanf("%d%d", &x, &y);
				printf("结果是：%d\n", (*counter[4])(x, y));
				break;
			case 0:
				printf("已退出计算器\n");
				return 0;
			}
		}
		else
		{
			printf("输入错误，请重新输入0~4的数字\n");
			while (getchar() != '\n');//防止用户输入字符导致程序崩溃
			goto x;
		}
	} while (input);
}
