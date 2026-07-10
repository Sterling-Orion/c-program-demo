#include<stdio.h>
int main()
{
	char a[10],b[10],c[10];
	printf("enter string_a:\n");
	scanf("%s",a);
	printf("lenghth %d\n",strlen(a));
	printf("enter string_b:\n");
	scanf("%s",b);
	printf("length %d\n",strlen(b));
	if(strlen(a)>strlen(b)) printf("%s",a);
	else printf("%s\n",b);
	if(strcmp(a,b)==1) 
	{
		printf("%s\n",a);
		strcpy(c,a);
		strcat(c,b);
	}
	else 
	{
		printf("%s\n",b);
		strcpy(c,b);
		strcat(c,a);
	}
	printf("%s\n",c);
	

	return 0;
}
