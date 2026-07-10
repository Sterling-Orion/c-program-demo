//百分制成绩等级
#include <stdio.h>
int main()
{
	int grade,num;
	printf("enter your grade:\n");
	scanf("%d",&grade);
	if(grade<=100&&grade>=0)
	{
		num = grade/10;
		switch(num)
		{
		case 10:
		case 9: printf("A\n");break;
		case 8: printf("B\n");break;
		case 7: printf("C\n");break;
		case 6: printf("D\n");break;
		default: printf("E\n");
		}
	}
	else printf("Error!\n");
	return 0;
}