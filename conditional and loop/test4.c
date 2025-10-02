#include<stdio.h>
//常规方法，一个一个找，比较慢
/*int main()
{
    int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
    int a = 7;
    int count =sizeof(arr)/sizeof(arr[0]);
    int i = 0;
    for(i = 0; i <= count; i++)
       if(arr[i] == a)
       {
         printf("找到了\n");
         printf("%d\n");
         break;
       }
    if (arr[i] != a)
    {
        printf("没找到\n");
    }     
    return 0;
}
*/   
//进阶方法————二分查找
int main()
{
    int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
    int left = 0;
    int sz = sizeof(arr)/sizeof(arr[0]);
    int right = sz-1;
    //int mid = (left+right)/2;
    int mid = left - (right-left)/2;
    int k = 34;
    //scanf("%d\n",&k);
    while(left <= right)
    {
         if (arr[mid] < k)
        {
              left = mid + 1;
        }
      else if (arr[mid] > k)
        {
              right = mid - 1;
        }
      else
        {
             printf("找到了\n");
             printf("该数为%d\n",arr[mid]);
             break;
        }         
    }
    if (left > right)
    {
        printf("未找到\n");
    }
    return 0;
} 