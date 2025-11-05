#include <stdio.h>
#include <ctype.h>

int main()
{
    int c,e=0;
    printf("请输入任意内容(ctrl+z结束)：");
    while((c=getchar())!=EOF)
    {
      if(isalpha(c)!=0)
      {
        e++;
      }
    }
    printf("输入的字母个数为：%d",e);
    return 0;
}
