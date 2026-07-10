//输出100到200间不能被3整除的数
#include <stdio.h>
int main()
{
	int i,k;
	for(i=100,k=0;i<=200;i++)
	{
		if(i%3 != 0) 
		{
			printf("%-5d",i);
			k = k+1;
			if(k%5 == 0) printf("\n");
		}
	}
}