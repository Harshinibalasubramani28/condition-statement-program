#include<stdio.h>
int main()
{
	int a,b,c;
	printf("enter a number :",a);
	scanf("%d",&a);
	printf("enter a number :",b);
	scanf("%d",&b);
	c=a+b;
	if(c%2==0)
		printf("even");
	else
		printf("odd");
	return 0;			
}