//计算三角形面积
#include<stdio.h>
#include<math.h>
int main()
{
	float a,b,c,p,s;
	int open_off;
	open_off = 1;
	while(open_off==1)
	{
		printf("Enter a,b,c:\n");
		scanf("%f%f%f",&a,&b,&c);
		if(a+b<=c||a+c<=b||b+c<=a) printf("It is not a delta,try again:\n");
		else open_off=0;
	}
	p = (a+b+c)/2;
	s = sqrt(p*(p-a)*(p-b)*(p-c));
	printf("S = %.2f\n",s);
	return 0;
}