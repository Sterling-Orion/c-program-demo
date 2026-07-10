//求N从1到N的阶乘的和
#include<stdio.h>
int main()
{
	int n,i,j,k,sum;
	n=1;
	sum = 0;
	printf("N=");
	scanf("%d",&k);
	for(j=k;j>0;j--)
	{
		for(i=j;i>0;i--)
		{
			n=n*i;
		}
		printf("%d的阶乘是%d\n",j,n);
		sum = sum+n;
		n=1;
	}
	printf("N的阶乘的和为%d\n",sum);
	return 0;
}