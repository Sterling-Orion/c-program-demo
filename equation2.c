//计算一元二次方程
#include <stdio.h>
#include <math.h>
int main()
{
	double a,b,c,answer,delta,x1,x2,realpart,imagpart;
	printf("enter the a b c :\n");
	scanf("%lf%lf%lf",&a,&b,&c);
	delta = b*b-4*a*c;
	if(fabs(a)<1e-10&&fabs(b)<1e-10)
		printf("It is not an equation!\n");
	else if(fabs(a)<1e-10&&!(fabs(b)<1e-10))
		{
			answer = (-c)/b;
			printf("The answer is %lf\n",answer);
		}
		else
			if(delta>=0)
			{
				x1 = (-b-sqrt(delta))/(2*a);
				x2 = (-b+sqrt(delta))/(2*a);
				printf("x1=%lf,x2=%lf\n",x1,x2);
			}
			else
			{
				realpart = (-b)/(2*a);
				imagpart = (sqrt(4*a*c-b*b))/(2*a);
				printf("x1 = %lf-%lfi,x2 = %lf+%lfi\n",realpart,imagpart,realpart,imagpart);
			}
	return 0;
}