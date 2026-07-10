//计算三角形面积
#include <stdio.h>
#include <math.h>
int main()
{
	float a,b,c,t,s;
	printf("Enter every line of the delta(noting that the sum of the smaller should be longer than the longest line)\n");
	scanf("%f%f%f",&a,&b,&c);
	t = (a+b+c)/2;
	s = sqrt(t*(t-a)*(t-b)*(t-c));
	printf("the area of the delta is %.2f\n",s);
	return 0;
}