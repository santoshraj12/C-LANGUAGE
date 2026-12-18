#include <stdio.h>
void main()
{
	int a,f,i,j;
	printf(" Enter the factorial no:-");
	scanf("%d",&a);
	for(i=1 ; i<=a;i++)
	{
		f=1;
		for(j=1 ; j<=i ; j++)
		{
			f=f*j;
		}
		printf(" %d = %d\n",i,f);
	}
}
