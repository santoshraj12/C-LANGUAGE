#include <stdio.h>
void main()
{
	int a=155,k,t,h,r;
	k=a;
	r=a%10;
	k/=10;
	t=k%10;
	k/=10;
	h=r*r*r+t*t*t+k*k*k;
	if(h==a)
	{
		printf(" Armstrong number");
	}
		
	else
	{
		printf(" Not Armstrong number");
	}
		
}
