//传入 指针 结构体 
#include <stdio.h>
struct Date
{
	int month;
	int day;
	int year;
};
int days(struct Date *);
int main()
{
	int day_num=0;
	struct Date da;//
	printf("enter a date\n");
	scanf("%d %d %d",&da.year,&da.month,&da.day);
	day_num=days(&da);
	printf("the day is %d",day_num);
} 
int days(struct Date *da)
{
	int day_num=0;
	day_num=(da->year-1900)*360+(da->month-1)*30+(da->day-1);
	return(day_num);
}
