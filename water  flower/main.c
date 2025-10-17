#include <stdio.h>
int main()
{
tp:
  char c;
  int e,f,g,h;
  printf("请输入一个数");
  if(scanf("%d",&e)==0)
    {
        printf("你是sb吧!!\n");
        c=getchar();
        goto tp;
    }
  else if(e<=153)
    {
        printf("水仙花数为153");
    }
}


















