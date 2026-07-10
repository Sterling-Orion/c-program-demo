//½×³Ë£¬µÝÍÆ
#include <stdio.h>
int jiecheng(int a);
int main()
{
	int n,want;
	printf("enter n:\n");
	scanf("%d",&n);
	want = jiecheng(n);
	printf("jiecheng = %d\n",want);
	return 0;
}
int jiecheng(int a)
{
	int i,r;
	r=1;
	for(i=1;i<=a;i++) r=r*i;
	return r;
}