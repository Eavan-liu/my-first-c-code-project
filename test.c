#include<stdio.h>

int addsum(int x, int y);

int main(void)
{
	extern int x, y;
	printf("x + y = %d\n", addsum(x, y));
	return 0;
}
