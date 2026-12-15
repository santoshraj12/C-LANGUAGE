#include <stdio.h>
void main(){
	int a,s=0,r;
	printf(" Enter the number:-");
	scanf("%d",&a);
	for(;a>0;a=a/10)
	{
		r=a%10;
		s+=r;	
	}
	printf(" Sum=%d",s);
}
