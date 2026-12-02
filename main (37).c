#include<stdio.h>
enum traffic{RED,YELLOW,GREEN};
int main()
{
enum traffic light;
printf("Enter 0 for RED, 1 for YELLOW, 2 for GREEN: ");
scanf("%d",&light);
if(light==RED)
printf("Stop");
else if(light==YELLOW)
printf("Wait");
else if(light==GREEN)
printf("Go");
else
printf("Invalid choice");
return 0;
}