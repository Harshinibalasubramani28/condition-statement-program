#include<stdio.h>
int main()
{
	int a;
	scanf("%d",&a);
	printf("%d",a);
	if (a >= 100 && a <= 999)
	{
        printf("%d is a 3-digit number.\n");
    } 
	else 
	{
        printf("%d is not a 3-digit number.\n");
    }
	return 0;
}