#include<stdio.h>
int main()
{
FILE *fp;
char name[50];
int roll;
float marks;
int n,i;
fp=fopen("student.txt","w");
if(fp==NULL)
{
printf("File error");
return 0;
}
printf("Enter number of students: ");
scanf("%d",&n);
for(i=0;i<n;i++)
{
printf("Enter name, roll and marks: ");
scanf("%s%d%f",name,&roll,&marks);
fprintf(fp,"%s %d %.2f\n",name,roll,marks);
}
fclose(fp);
fp=fopen("student.txt","r");
printf("\nStudent Records:\n");
while(fscanf(fp,"%s%d%f",name,&roll,&marks)==3)
{
printf("%s %d %.2f\n",name,roll,marks);
}
fclose(fp);
return 0;
}