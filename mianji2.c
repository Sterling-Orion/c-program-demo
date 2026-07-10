#include <stdio.h>
#include <math.h>
float mianji(float a,float b,float c);
int main()
{
	float a,b,c,sum;
	printf("Enter a,b,c:\n");
	scanf("%f%f%f",&a,&b,&c);
	if(a+b<=c||a+c<=b||b+c<=a) printf("it is not a delta\n");
	else 
	{
		sum = mianji(a,b,c);
		printf("mianji is %.2f\n",sum);
	}
	return 0;
}
float mianji(float a,float b,float c)
{
	float p,m;
	p = (a+b+c)/2;
	m = sqrt(p*(p-a)*(p-b)*(p-c));
	return m;

}