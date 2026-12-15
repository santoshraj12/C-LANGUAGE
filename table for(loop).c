#include <stdio.h>
void main()
{
	int a;
	printf("Enter the number:-");
	scanf("%d",&a);
	for(int i=1 ; i<=a ; i++)
	{
		printf("%d * %d=%d\n",a,i,a*i);
	}
}
