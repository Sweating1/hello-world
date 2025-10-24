#include <stdio.h>
#include <stdlib.h>

int main()
{
    int e,f;
    sw:
    printf("请输入一个年份（公元元年及之后）：");
     if(scanf("%d",&e)==0)
   {
     printf("请重新输入:\n");
     goto sw;
   }
    else if(e<=0)
   {
     printf("请重新输入:\n");
     goto sw;
   }
    else
   {
       if((e%4==0&&e%100!=0) || (e%400==0))
       {
           printf("这是闰年");
       }
       else
       {
           printf("这不是闰年");
       }
   }
    return 0;
}
