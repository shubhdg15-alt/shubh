#include<stdio.h>
int main() {
 int days,weeks,years;
printf("enter number of days:");
scanf("%d",&days);
// 1years = 365days
years = days/365;
days =days%365;

//1week = 7days
weeks =days/7;
days =days%7;

//output result 

printf("years: %d\n",years);
printf("weeks:%d\n",weeks);
printf("days:%d\n",days);

return 0;

}