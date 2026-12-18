#include <stdio.h>
void main()
{
	int a,i,j;
	printf(" Enter table number\n:-");
	scanf("%d",&a);
	for(i=1 ; i<=a ; i++)
	{
		for(j=1 ; j<=10 ; j++)
		{
			printf("%d",i*j);
		}
		printf(" \n\n");
	}
}
