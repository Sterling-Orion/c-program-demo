//转换华氏至摄氏温度
#include <stdio.h>
int main()
{
	float f,c;
	printf("Enter the temprature in f:");
	scanf("%f",&f);
	c = (5.0/9)*(f-32);
	printf("the temprature in c is %.2f\n",c);
	return 0;
}