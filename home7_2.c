//输出两个不同类型变量的地址和值
#include <stdio.h>
int main()
{
	int a=0,*p1;
	float b=2.00,*p2;
	p1=&a;
	p2=&b;
	printf("%d   %d\n",p1,*p1);
	printf("%d   %f\n",p2,*p2);
	return 0;
}