#include<stdio.h>
enum days{SUNDAY,MONDAY,TUESDAY,WEDNESDAY,THURSDAY,FRIDAY,SATURDAY};
int main()
{
char *name[]={"SUNDAY","MONDAY","TUESDAY","WEDNESDAY","THURSDAY","FRIDAY","SATURDAY"};
int i;
for(i=0;i<7;i++)
{
printf("%s = %d\n",name[i],i);
}
return 0;
}