#include<stdio.h>
int main()
{
	int a=5;
	int b=a++;
	printf("value of a is %d\n",a);
	printf("value of b is %d\n",b);
	int x=10;
	int y=x--;
	printf("value of x is %d\n",x);
	printf("value of y is %d\n",y);
	return 0;
}
