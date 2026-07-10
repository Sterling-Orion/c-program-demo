//输出200到300间不能被2，3整除的数（每行5个）
#include<stdio.h>
int main()
{
	int i,k;
	for(i=203,k=1;i<=300;i=i+2,k++)
	{
		printf("%-5d",i);
		if(k%5==0) printf("\n");
	}
	printf("\n");
	return 0;
}