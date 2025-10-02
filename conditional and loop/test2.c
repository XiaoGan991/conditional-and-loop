//初版 笨拙的放法
/*#include<stdio.h>
int Max(int x,int y,int z,int f)
{
    if(x>y&&x>z&&x>f)
      return x;
    else if(y>x&&y>z&&y>f)
      return y;
    else if(z>x&&z>y&&z>f)
      return z;
    else
      return f;  
}

int main()
{
    int a = 0;
    int b = 0;
    int c = 0;
    int d = 0;
    scanf("%d %d %d %d",&a,&b,&d,&c);
    int max = Max(a,b,c,d);
    printf("%d",max);
    return 0;
}*/
#include<stdio.h>
int main()
{
    int i = 0;
    int max = 0;
    int a =0;
    scanf("%d",&max);
    while(i<3)
    {
       scanf("%d",&a);
       if(a>max)
       {
         max = a;
       }
       i++;
    }
    printf("%d",max);
    return 0;
}