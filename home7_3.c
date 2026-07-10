#include <stdio.h>
int exchange(int *a);
int main()
{
	int i,*p;
	int a[10];
	p=a;
	printf("enter the shuzu:\n");
	for(i=0;i<10;i++) scanf("%d",&a[i]);
	printf("\n");
	for(i=0;i<10;i++) printf("%-3d",a[i]);
	exchange(p);
	printf("\n\nAfter exchange,\n\n");
	for(i=0;i<10;i++) printf("%-3d",a[i]);
	printf("\n");
	return 0;
}
int exchange(int *p1)
{
	int t,j;
	for(j=0;j<5;j++)
	{
		t=*(p1+j);
		*(p1+j)=*(p1+9-j);
		*(p1+9-j)=t;
	}
}