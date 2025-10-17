#include <stdio.h>
int main()
{
tp:
  char c;
  int e,f,g,h;
  printf("请输入一个数");
  if(scanf("%d",&e)==0)
    {
        printf("请输入一个数!!\n");
        c=getchar();
        goto tp;
    }
  else if(e<=261)
    {
       printf("最近的水仙花数为153");
    }
  else if(262<=e<=370)
   {
       printf("最近的水仙花数为370");
   }
  else if(371<=e<389)
   {
      printf("最近的水仙花数为371");
   }
 else if(e==389)
   {
      printf("最近的水仙花数为371和407");
   }
 else if(e>389)
   {
     printf("最近的水仙花数为407");
   }
}


















