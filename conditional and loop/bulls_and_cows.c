
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>
void title()
{
   printf("*********************\n");
   printf("********1,Play*******\n");
   printf("********0,Exit*******\n");
   printf("*********************\n");
}
void game() // 游戏主体
// 生成随机数
// 猜数字
/// 判断数字
{
   int num = rand() % 100 + 1;
   int input = 0;
   int i = 0;
   printf("Please enter the number of times you guessed>");
   scanf("%d", &i);
   while (i)
   {
      printf("Please enter the number>");
      scanf("%d", &input);
      if (input > num)
      {
         printf("You guessed too much\n");
      }
      else if (input < num)
      {
         printf("You guessed too little\n");
      }
      else
      {
         printf("Congratulations!You guessed it right\n");
         break;
      }
      i--;
   }
   if (i == 0)
   {
      system("cls");
      printf("    You lost!\n");
      Sleep(1000);
   }
}
int main()
{
   srand((unsigned int)time(NULL));
   int choose = 0;
   do
   {
      title();
      printf("Please choose>");
      scanf("%d", &choose);
      system("cls");
      switch (choose)
      {
      case 1:
         game(); // 整个游戏内容
         break;
      case 0:
         break;
      default:
         printf("Incorrect selection.Please reselect\n");
         break;
      }
   } while (choose);

   return 0;
}

/*
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void menu()
{
 printf("**********************************\n");
 printf("*********** 1.play     **********\n");
 printf("*********** 0.exit     **********\n");
 printf("**********************************\n");
}
//RAND_MAX--rand函数能返回随机数的最大值。
void game()
{
 int random_num = rand()%100+1;
 int input = 0;
 while(1)
 {
    printf("请输入猜的数字>:");
    scanf("%d", &input);
    if(input > random_num)
    {
       printf("猜大了\n");
    }
    else if(input < random_num)
    {
       printf("猜小了\n");
    }
    else
    {
       printf("恭喜你，猜对了\n");
       break;
    }
 }
}
int main()
{
   int input = 0;
   srand((unsigned)time(NULL));
   do
   {
      menu();
      printf("请选择>:");
      scanf("%d", &input);
      switch(input)
      {
       case 1:
          game();
          break;
       case 0:
          break;
       default:
          printf("选择错误,请重新输入!\n");
          break;
      }
   }while(input);
  return 0;
}
*/