#include<stdio.h>
int main()
{
FILE *fp1,*fp2;
char source[50],dest[50],ch;
printf("Enter source filename: ");
scanf("%s",source);
printf("Enter destination filename: ");
scanf("%s",dest);
fp1=fopen(source,"r");
if(fp1==NULL)
{
printf("Source file not found");
return 0;
}
fp2=fopen(dest,"w");
if(fp2==NULL)
{
printf("Destination file cannot be created");
fclose(fp1);
return 0;
}
while((ch=fgetc(fp1))!=EOF)
fputc(ch,fp2);
fclose(fp1);
fclose(fp2);
printf("File copied successfully");
return 0;
}