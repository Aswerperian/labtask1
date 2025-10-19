#include<stdio.h>
#include"fun.h"

int main()
{
	while (1)
	{
		int a, b, n;
		printf("请输入a的值");
		scanf_s("%d", &a);
		printf("请输入b的值");
		scanf_s("%d", &b);
		printf("请选择计算方式\n 1:加法\n 2:减法\n 3:乘法\n 0:退出\n");
		scanf_s("%d", &n);
		switch (n)
		{
		case 1:
			printf("%d+%d=%d\n", a, b, fun(a, b, n));
			break;
		case 2:
			printf("%d-%d=%d\n", a, b, fun(a, b, n));
			break;
		case 3:
			printf("%d*%d=%d\n", a, b, fun(a, b, n));
			break;
		case 0:
			return 0;
		}
	}
	return 0;
}
