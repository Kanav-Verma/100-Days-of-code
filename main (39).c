#include<stdio.h>
enum status{SUCCESS,FAILURE,TIMEOUT};
int main()
{
enum status s;
printf("Enter 0 for SUCCESS, 1 for FAILURE, 2 for TIMEOUT: ");
scanf("%d",&s);
switch(s)
{
case SUCCESS:
printf("Operation successful");
break;
case FAILURE:
printf("Operation failed");
break;
case TIMEOUT:
printf("Time out");
break;
default:
printf("Invalid choice");
}
return 0;
}