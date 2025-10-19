#include"fun.h"

int fun(int a,int b,int n)
{
	if (n == 1)
	{
		return a + b;
	}
	else if (n == 2)
	{
		return a - b;
	}
	else if (n == 3)
	{
		return a * b;
	}
}