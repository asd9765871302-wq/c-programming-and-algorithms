#include <stdio.h> 
int main()
{
	int n=100;
	int sum_ ;
	int sum(int) ;
	sum_=sum(n) ;
	printf("求和的结果是：%d",sum_);
}
int sum(int n)
{
	int sum_=0;
	if (n==1)
	{
		return 1;
	}else{
		return n+sum(n-1);
	}
}
