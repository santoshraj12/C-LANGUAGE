#include <stdio.h>
void main()
{
	int a=121,k,t,h,r;
	k=a;
	r=a%10;
	k/=10;
	t=k%10;
	k/=10;
	h=r*100+t*10+k;
	if(a==h)
		printf(" palindrome number")
	else
		printf(" Not palindrome number")
}
