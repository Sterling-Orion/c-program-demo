//制作一份成绩单，对其进行读写功能,降序后写入新的文件
#include<stdio.h>
struct information
{
	char name[20];
	int num;
	float grade;
};

void input(struct information stu[],int n);
void save(struct information stu[],int n);
void print1(struct information stu[],int n);
void print2(struct information stu[],int n);
void jiangxu(struct information stu[],int n);

int main()
{
	struct information stu[3];
	input(stu,3);
	save(stu,3);
	print1(stu,3);//file1
	jiangxu(stu,3);
	printf("降序后:\n");
	print2(stu,3);
	return 0;
}

void input(struct information stu[],int n)
{
	int i;
	printf("Enter the information of three students:\n");
	for(i=0;i<n;i++)
	{
		printf("Name:"); scanf("%s",stu[i].name);
		printf("Xuehao:"); scanf("%d",&stu[i].num);
		printf("Grade:"); scanf("%f",&stu[i].grade);
		printf("\n");
	}
}

void save(struct information stu[],int n)
{
	FILE *fp;
	int i;
	fp = fopen("E:\\c_homework\\file\\file1.txt","w");
	for(i=0;i<n;i++)
	{
		fwrite(&stu[i],sizeof(struct information),1,fp);
	}
	fclose(fp);
}

void print1(struct information stu[],int n)
{
	FILE *fp;
	struct information a;
	int i;
	fp = fopen("E:\\c_homework\\file\\file1.txt","r");
	for(i=0;i<n;i++)
	{
		fread(&a,sizeof(struct information),1,fp);
		printf("%s",a.name);
		printf("%-4d",a.num);
		printf("%-4.2f",a.grade);
		printf("\n");
	}
	fclose(fp);
}

void print2(struct information stu[],int n)
{
	FILE *fp;
	struct information a;
	int i;
	fp = fopen("E:\\c_homework\\file\\file2.dat","rb");
	for(i=0;i<n;i++)
	{
		fread(&a,sizeof(struct information),1,fp);
		printf("%s",a.name);
		printf("%-4d",a.num);
		printf("%-4.2f",a.grade);
		printf("\n");
	}
	fclose(fp);
}

void jiangxu(struct information stu[],int n)
{
	FILE *fp,*fp2;
	struct information a[3],t;
	int i,j,max;
	fp = fopen("E:\\c_homework\\file\\file1.txt","r");
	fp2 = fopen("E:\\c_homework\\file\\file2.dat","wb");
	for(i=0;i<n;i++)
	{
		fread(&a[i],sizeof(struct information),1,fp);
	}
	for(i=0;i<n;i++)
	{
		max = i;
		for(j=i+1;j<n;j++)
		{
			if(a[j].grade>a[max].grade)
			{
				max = j;
			}
		}
		t = a[max];
		a[max] = a[i];
		a[i] = t;

	}
	for(i=0;i<n;i++)
	{
		fwrite(&a[i],sizeof(struct information),1,fp2);
	}
	fclose(fp); fclose(fp2);
}