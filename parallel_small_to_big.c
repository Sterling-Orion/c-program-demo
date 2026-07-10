//从小到大排序
#include <stdio.h>
int main()
{
	float a,b,t;
	printf("enter a b:\n");
	scanf("%f%f",&a,&b);
	if(a>b)
	{
		t = a;
		a = b;
		b = t;
	}
	printf("the smaller is %f,the bigger is %f\n",a,b);
	return 0;
}