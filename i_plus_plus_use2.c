//对“++”，“--”的用法
#include <stdio.h>
int main()
{
	int a,b;
	a=3;
	b=(a++)+(++a);//先执行括号内的，a++为先运算，不参与计算,a=3；++a后a=4;4+4=8;b=8,a=4+1=5
	printf("b=%d\n",b);
	printf("a=%d\n",a);
	return 0;
}