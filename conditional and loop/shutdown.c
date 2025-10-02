#include<stdio.h>
#include<string.h>
#include<windows.h>
int main()
{
    char arr[20] = {0};
    system("shutdown -s -t 60");
again: 
    printf("请输入:我是猪,否则你的电脑将在1分中后关机");
    scanf("%s",arr);    
    if(strcmp(arr,"我是猪") == 0)
    {
       printf("输入正确");
       system("shutdown -a"); 
    }
    else
    {
       goto again;
    }
    return 0;
}