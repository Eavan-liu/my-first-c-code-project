#include <stdio.h>

void print_bin(unsigned int num)
{
    int i;
    // 从最高位第31位 遍历到 第0位
    for (i = 7; i >= 0; i--)
    {
        // 取出当前位
        if (num & (1U << i))
            printf("1");
        else
            printf("0");

        // 每4位加一个空格，方便看
        if (i % 4 == 0)
            printf(" ");
    }
    printf("\n");
}

int a = 20;

int sum(int a, int b)
{
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %d\n", a + b);
    return a + b;
}

/*
int main(void)
{
    unsigned int a = 0xff;
    print_bin(a);
    print_bin(a<<2);
    print_bin(a>>3);
    return 0;
}
*/

int main()
{
    int a = 10, b = 20, c =0;
    printf("a = %d\n", a);
    c = sum(a, b);
    return 0;
}
