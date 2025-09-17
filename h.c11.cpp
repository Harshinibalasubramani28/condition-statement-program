#include<stdio.h>
int main()
{
	int a,b;
	printf("enter a number :");
	scanf("%d",&a);
	b=a/100;
	if(b%2==0)
		printf("the first digit number %d is even\n",b);
		
	else
		printf("the first digit number %d is odd\n",b);
	return 0;			
}