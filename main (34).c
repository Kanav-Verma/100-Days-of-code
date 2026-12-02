#include<stdio.h>
int main()
{
FILE *fp;
int num,count=0,sum=0;
float avg;
fp=fopen("numbers.txt","r");
if(fp==NULL)
{
printf("File not found");
return 0;
}
while(fscanf(fp,"%d",&num)==1)
{
sum=sum+num;
count++;
}
fclose(fp);
if(count==0)
{
printf("File is empty");
return 0;
}
avg=(float)sum/count;
printf("Sum = %d\n",sum);
printf("Average = %.2f",avg);
return 0;
}