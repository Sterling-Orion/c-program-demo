//数组，8个整数，排序，最大值，最小值，平均值
#include <stdio.h>
void paixu(int a[]);
float pingjun(int a[]);
int main()
{
	int a[8],i,max,min;
	float p;
	printf("Enter 8 numbers:\n");
	for(i=0;i<8;i++) scanf("%d",&a[i]);
	printf("it is\n");
	for(i=0;i<8;i++) printf("%5d",a[i]);
	printf("\n");
	paixu(a);
	printf("it is\n");
	for(i=0;i<8;i++) printf("%5d",a[i]);
	printf("\n");
	max = a[7];
	min = a[0];
	p = pingjun(a);
	printf("max = %d;min = %d;pingjun = %.2f\n",max,min,p);
	return 0;
}
float pingjun(int a[])
{
	int t,k;
	float r;
	t=0;
	for(k=0;k<8;k++) t = t+a[k];
	r = (float)t/8;
	return r;
}
void paixu(int a[])
{
	int t,i,j;
	for(i=0;i<8;i++)
	{
		for(j=0;j<7-i;j++)
		{
			if(a[j]>a[j+1])
			{
				t = a[j];
				a[j] = a[j+1];
				a[j+1] = t;
			}
		}
	}
}