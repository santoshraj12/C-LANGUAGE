#include <stdio.h>
void main(){
	int a,r,s=0,k;
	printf(" Enter the number:-");
	scanf("%d",&a);
	k=a;
	for(;a>0 ; a=a/10)
	{
		r=a%10;
		s=s*10+r;
	}
	if(s==k)
	{
		printf(" palindrome number");
	}
	else
	{
		printf(" Not palindrome number");
	}
	
}
