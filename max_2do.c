//二维数组找最大值
#include <stdio.h>
int main()
{
	int a[3][4];
	int i,j;
	int max,h,s;
	printf("enter 12 numbers:\n");
	for(i=0;i<3;i++)
	{
		for(j=0;j<4;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	printf("\n");
	printf("数组:\n");
	for(i=0;i<3;i++)
	{
		for(j=0;j<4;j++) printf("%-5d",a[i][j]);
		printf("\n");
	}
	printf("\n");
	max = a[0][0];
	h = 0;
	s = 0;
	for(i=0;i<3;i++)
	{
		for(j=0;j<4;j++)
		{
			if(a[i][j]>max)
			{
				max = a[i][j];
				h = i;
				s = j;
			}
		}
	}
	printf("the max is %d,heng is %d,shu is %d\n\n",max,h,s);

	return 0;
}