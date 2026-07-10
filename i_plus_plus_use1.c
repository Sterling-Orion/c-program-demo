//对“++”，“--”的应用1
#include <stdio.h>
int main()
{
	int a,b;
	a=3;
	b=a++;
	printf("a=%d\n",a);
	printf("b=%d\n",b);
	b=++a;
	printf("a=%d\n",a);
	printf("b=%d\n",b);
	return 0;
}