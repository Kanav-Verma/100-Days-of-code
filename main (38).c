#include<stdio.h>
enum months{JAN=1,FEB,MAR,APR,MAY,JUN,JUL,AUG,SEP,OCT,NOV,DEC};
int main()
{
int i;
int days[]={31,28,31,30,31,30,31,31,30,31,30,31};
for(i=0;i<12;i++)
{
printf("Month %d = %d days\n",i+1,days[i]);
}
return 0;
}