//对“++”，“--”运算工作的探索
#include <stdio.h>
int main()
{
	int a,b;
	a=3;
	b=(a++)+(a--);//a++,a--均在运算后进行，所以b=6,a=3
	printf("b=%d\n",b);
	printf("a=%d\n",a);
	b=(++a)+(a--);//++a后a=4,a--在运算后进行，所以b=8,a=3
	printf("b=%d\n",b);
	printf("a=%d\n",a);
	return 0;
}