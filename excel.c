//以表格的形式输出关键信息
#include<stdio.h>
int main()
{
	float a1,a2,b1,b2;//a：储量；b:同比增长；c:储采比
	int c1,c2;
	printf("enter the 储量 of oil and gas:\n");
	scanf("%f%f",&a1,&a2);
	printf("enter the 同比增长 of oil and gas:\n");
	scanf("%f%f",&b1,&b2);
	printf("enter the 储采比 of oil and gas:\n");
	scanf("%d%d",&c1,&c2);
	printf("oil");
	printf("%10.1f",a1);
	printf("%5.1f%%",b1);
	printf("%5d\n",c1);
	printf("gas");
	printf("%10.1f",a2);
	printf("%5.1f%%",b2);
	printf("%5d\n",c2);
	return 0;
}