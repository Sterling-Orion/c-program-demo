#include <stdio.h>
int jiecheng(int a);
int main()
{
	int n,b;
	printf("enter n:");
	scanf("%d",&n);
	b = jiecheng(n);
	printf("jie cheng = %d\n",b);
	return 0;
}
int jiecheng(int a)
{
	int c;
	if(a==1||a==0) c=1;
	else c = a*jiecheng(a-1);
	return c;
}