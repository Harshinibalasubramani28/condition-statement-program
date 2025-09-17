#include<stdio.h>
int main()
{
	int a,b;
	printf("enter a number :");
	scanf("%d",&a);
	b=a%10;
	if(b%2==0)
		 printf(" the last digit %d is even\n",b);
	else
		printf("the last digit %d is odd\n",b);
	return 0;
}