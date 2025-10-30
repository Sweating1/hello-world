#include<stdio.h>
int main()
{
  const char*hanzi[]={"我","为","人","民","服","务"};
  int m;
  printf("输入q或Q可以退出");
  while(1)
    {
      printf("\n请输入1—5的正整数：");
      scanf("%d",&m);
      if(m/6!=0||m>5)
      {
        printf("输入错误,程序结束\n");
        break;
      }
      printf("结果是：%s ",hanzi[m]);
     }
  return 0;
}
