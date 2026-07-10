//5位学生语数外成绩及比较
#include<stdio.h>
#include<string.h>
struct scores
{
	int num;
	char name[20];
	float yu;
	float shu;
	float wai;
};
void input(struct scores a[]);
void max1(struct scores b[]);
void max3(struct scores c[]);

int main()
{
	struct scores stu[5];
	input(stu);
	max1(stu);
	max3(stu);
	return 0;
}

void input(struct scores a[])
{
	struct scores *p;
	p=a;
	for(;p<a+5;p++)
	{
		printf("enter the information:\n");
		printf("学号：");
		scanf("%d",&(*p).num);
		printf("\n姓名:");
		scanf("%s",(*p).name);
		printf("\n语数外成绩:");
		scanf("%f%f%f",&(*p).yu,&(*p).shu,&(*p).wai);
		
	}
	printf("Finish enter\n\n");
}

void max1(struct scores b[])
{
	int i,m;
	float max;
	for(i=1,max=b[0].yu,m=0;i<5;i++)
	{
		if(b[i].yu>max)
		{
			max = b[i].yu;
			m=i;
		}
	}
	printf("语文最高分是%.2f,来自%s\n",max,b[m].name);
	for(i=1,max=b[0].shu,m=0;i<5;i++)
	{
		if(b[i].shu>max)
		{
			max = b[i].shu;
			m=i;
		}
	}
	printf("数学最高分是%.2f,来自%s\n",max,b[m].name);
	for(i=1,max=b[0].wai,m=0;i<5;i++)
	{
		if(b[i].wai>max)
		{
			max = b[i].wai;
			m=i;
		}
	}
	printf("外语最高分是%.2f,来自%s\n",max,b[m].name);
}

void max3(struct scores c[])
{
	float sum[5],max;
	int i,m;
	for(i=0;i<5;i++)
	{
		sum[i]=c[i].yu+c[i].shu+c[i].wai;
	}
	for(i=1,max=sum[0],m=0;i<5;i++)
	{
		if(sum[i]>max)
		{
			max = sum[i];
			m=i;
		}
	}
	printf("最高分是%.2f,来自%s\n",max,c[m].name);
	
}