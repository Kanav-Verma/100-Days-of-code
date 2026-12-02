#include<stdio.h>
int main()
{
FILE *fp;
char name[50];
int age;
fp=fopen("info.txt","w");
if(fp==NULL)
{
printf("File cannot be created");
return 0;
}
printf("Enter name: ");
scanf("%s",name);
printf("Enter age: ");
scanf("%d",&age);
fprintf(fp,"Name: %s\nAge: %d",name,age);
fclose(fp);
printf("Data saved successfully");
return 0;
}