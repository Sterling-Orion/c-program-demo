//计算三角形面积
#include <stdio.h>
#include <math.h>
int main()
{
	float a,b,c,q,s;
	printf("Enter a b c of the delta:\n");
	scanf("%f%f%f",&a,&b,&c);
	if(a+b>c&&a+c>b&&b+c>a)
	{
		q = (a+b+c)/2;
		s = sqrt(q*(q-a)*(q-b)*(q-c));
		printf("s = %.2f\n",s);
	}
	else
		printf("It is not a delta.\n");
	return 0;
}