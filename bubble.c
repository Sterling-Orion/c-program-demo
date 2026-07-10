//ц╟ещеепР
#include<stdio.h>
int main()
{
	int a[10],t,i,j;
	printf("enter the numbers you want to bubble:\n");
	for(i=0;i<10;i++) scanf("%d",&a[i]);
	printf("\n");
	printf("the pre line is :");
	for(i=0;i<10;i++) printf("%-5d",a[i]);
	printf("\n");
	printf("\n");
	for(j=9;j>0;j--)
	{
		for(i=0;i<j;i++)
		{
			if(a[i]>a[i+1])
			{
				t=a[i];
				a[i]=a[i+1];
				a[i+1]=t;
			}
		}
	}
	printf("from small to big:\n");
	for(i=0;i<10;i++) printf("%-5d",a[i]);
	printf("\n");
	for(j=9;j>0;j--)
	{
		for(i=0;i<j;i++)
		{
			if(a[i]<a[i+1])
			{
				t=a[i];
				a[i]=a[i+1];
				a[i+1]=t;
			}
		}
	}
	printf("\nfrom big to small:\n");
	for(i=0;i<10;i++) printf("%-5d",a[i]);
	printf("\n");
	return 0;
}
	
