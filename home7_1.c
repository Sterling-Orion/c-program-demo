//定义两个整型变量，指针完成交换
#include <stdio.h>
int main()
{
	int a,b,t,*p,*p1,*p2;
	printf("enter a,b:\n");
	scanf("%d%d",&a,&b);
	printf("a=%d,b=%d\n",a,b);
	p=&t;
	p1=&a;
	p2=&b;
	*p=*p1;
	*p1=*p2;
	*p2=*p;
	printf("After exchange\na=%d,b=%d\n",a,b);


	return 0;
}