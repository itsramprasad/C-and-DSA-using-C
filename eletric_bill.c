#include<stdio.h>
int main()
{
	int units;
	double bill,subcharge,total_bill;
	scanf("%d",&units);
	{
		bill=units*0.05;
	}
	else if(units>50 && units<=150)
	{
		bill = 50*0.50 + (units-50)*0.75;
	}
	else if(units>150 && units<=250)
	{
		bill=50*0.50 +100 * 0.75 +(units-150)* 1.20;
	}
	else
	{
		bill = 50*0.50+100*0.75+100*1.20 +(units-250)*1.50;
	}
	total bill=bill + 0.2*bill;
	printf("No of the units=%d\n",units);
	printf("bill = %.21f\n",bill);
	printf("net bill =%.2lf\n",total bill);
}
