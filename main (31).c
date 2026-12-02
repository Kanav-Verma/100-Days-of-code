#include<stdio.h>
int main()
{
FILE *fp;
char str[200];
fp=fopen("info.txt","a");
if(fp==NULL)
{
printf("File cannot be opened");
return 0;
}
printf("Enter new line: ");
getchar();
fgets(str,200,stdin);
fprintf(fp,"%s",str);
fclose(fp);
printf("Data appended successfully");
return 0;
}