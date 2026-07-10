//小写单词转换大写单词(5个字母)
#include<stdio.h>

int main()
{
	char a1,a2,a3,a4,a5,b1,b2,b3,b4,b5;
	printf("enter the word you want to translate:\n");
	scanf("%c%c%c%c%c",&a1,&a2,&a3,&a4,&a5);
	b1 = a1-32;
	b2 = a2-32;
	b3 = a3-32;
	b4 = a4-32;
	b5 = a5-32;
	printf("The word %c%c%c%c%c is translated to be %c%c%c%c%c\n",a1,a2,a3,a4,a5,b1,b2,b3,b4,b5);
	return 0;
}
//改进：数组，for循环，if条件