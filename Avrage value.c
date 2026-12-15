#include <stdio.h>
void main(){
	int a,s=0;
	printf(" Enter the number:-");
	scanf("%d",&a);
	for(int i=1;i<=a;i++)
	   {
		s+=i;	
	   }
	printf(" Sum avrage %d",s/a);
}
