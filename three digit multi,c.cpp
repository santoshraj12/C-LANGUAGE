#include<stdio.h>
void main()
{
	int a=123;
	int s=0,r;
	r=a%10;
	s*=r;
	a=a/10;
	r=a%10;
	s*=r;
	a=a/10;
	s*=r;
	printf(" %d multi",s);
}
