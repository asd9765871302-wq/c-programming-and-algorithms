#include <stdio.h>
int main()
{
	int a,b,a1,b1,r,t,x;
	printf("enter two numbers:");
	scanf("%d %d",&a,&b);
	a1=a;
	b1=b;
	if (a<b){
		t=b;
		b=a;
		a=t;
	}
	r=a*b;
	while(b!=0){
		x=a%b;
		a=b;
		b=x;
	}
	
	printf("max 因数 is:%d\n",a);
	printf("min 倍数 is:%d\n",r/a);
	return 0;
 }
