//½×³Ë£¬µÝ¹é
#include <stdio.h>
int jiecheng(int a);
int main()
{
	int n,want;
	printf("enter n:\n");
	scanf("%d",&n);
	want = jiecheng(n);
	printf("jiecheng is %d\n",want);
	return 0;
}
int jiecheng(int a)
{
	int r;
	if(a==1) r = 1;
	else r = a*jiecheng(a-1);
	return r;
}