#include<stdio.h>
int main()
{
	int a,b;
	printf("Enter a number :",a);
	scanf("%d",&a);
	b=a%10;
	if(b%3==0)
		printf(" the last digit %d is divisible by 3\n",b);
	else
		printf("the last digit %d is not divisible by 3\n",b);
	return 0;
}
