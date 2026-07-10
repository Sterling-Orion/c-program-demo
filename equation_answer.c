//求解一元二次方程,要求b^2-4ac>0
#include <stdio.h>
#include <math.h>
int main()
{
	float a,b,c,x1,x2;
	printf("enter a b c \n");
	scanf("%f%f%f",&a,&b,&c);
	x1 = (-b+sqrt(b*b-4*a*c))/(2*a);
	x2 = (-b+sqrt(b*b-4*a*c))/(2*a);
	printf("x1 = %.2f,x2 = %.2f\n",x1,x2);
	return 0;
}