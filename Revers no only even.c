#include <stdio.h>
void main()
{
	int a,i;
	printf("Enter your number:-");
	scanf("%d",&a);
	for(i=a; i<=1;i++)
	{
		if(i%2==0)
		{
			printf("%d\n",i);
		}
	}
}
