#include<stdio.h>
enum role{ADMIN,USER,GUEST};
int main()
{
enum role r;
printf("Enter 0 for ADMIN, 1 for USER, 2 for GUEST: ");
scanf("%d",&r);
switch(r)
{
case ADMIN:
printf("Welcome Admin");
break;
case USER:
printf("Welcome User");
break;
case GUEST:
printf("Welcome Guest");
break;
default:
printf("Invalid role");
}
return 0;
}