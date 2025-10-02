#include<stdio.h>

//复杂方法求1!+2!+....+10!

/*int Rat(int x)           //定义阶乘的函数
{   
    int i = 0;
    int rat = 1;
    for(i=1; (i-1)<x; i++)
    {
      rat = rat*i;
    }   
    return rat;
}
int main()                 //求解阶乘加和 
{
   int sum = 0;
   int i = 0;
   for(i=1; i<=3; i++)
     {
        sum =sum + Rat(i);
     }
   printf("%d",sum);  
   return 0;
}
*/

//简化代码
//1
//1*2
//1*2*3
//1*2*3*4
int main()
{
    int n = 0;
    int sum = 0;
    int rat = 1;
    for(n = 1; n <= 10; n++)
    {
        rat = rat * n;     
        sum = sum + rat;
    }
    printf("%d",sum);
    return 0;
}

