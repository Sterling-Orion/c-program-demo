//输入10个数，比较最大最小，并给出原位置
#include<stdio.h>
int main()
{
	int a[10],i,max,min,m1,m2;
	printf("Enter 10 numbers you want to compare:\n");
	for(i=0;i<10;i++) scanf("%d",&a[i]);
	max=min=a[0]; m1=m2=0;
	for(i=0;i<9;i++)
	{
		if(a[i]<a[i+1]) 
		{
			max=a[i+1];
			m1=i+1;
		}
	}
	printf("max=%d,udernumber=%d\n",max,m1);
	for(i=0;i<9;i++)
	{
		if(a[i]>a[i+1])
		{
			min=a[i+1];
			m2=i+1;
		}
	}
	printf("min=%d,undernumber=%d\n",min,m2);
	return 0;
}