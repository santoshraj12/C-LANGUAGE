#include<stdio.h>
void main()
{
	int  a=123;
	int s,r,l;
	r=a%10;
	s=r;
	l=r;
	a/=10;
	r=a%10;
	if (s>r)
	   s=r;
	if (l<r)
	   l=r;
	a/=10;
	if (s>a)
	   s=a;
	if (l<a)
	   l=a;
	printf(" %d small than \n",s);
	printf(" %d larger than \n",l);
}
