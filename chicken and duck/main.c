#include <stdio.h>
#include <stdlib.h>

int main()
{
   int e,f,g,h,i;
    printf("请输入头的数量:");
    scanf("%d",&e);
    printf("\n请输入脚的数量:");
    scanf("%d",&f);
    if(((f-2*e)%2==0)&&((f-2*e)/2>=0))
   {
    h=(f-2*e)/2;
    g=e-h;
    printf("鸡得数量是%d只",g);
    printf("\n兔得数量是%d只",h);
   }
    else
    {
        printf("无解");
    }
   return 0;
}
