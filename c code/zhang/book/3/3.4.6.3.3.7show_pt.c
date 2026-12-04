#include<stdio.h>
int main(void)
{
    //float 单精度
   float aboat = 32000.0f;//32000 is double储存可能有精度丢失
   double abet = 2.14e9;
   long double dip = 5.32e-5L;

   printf("%f can be written %e\n", aboat, aboat);
   //下一行要求编译器支持c99标准（我的c17）
   printf("And it's %a in hexadecimal, power of 2 notation\n", aboat);
   printf("%f can be written %e\n", abet, abet);
   printf("%Lf can be written %Le\n", dip , dip);//windows垃圾printf函数不支持long double
   return 0;



   float toobig = 3.4E38 * 100.0f;
   printf("%e\n", toobig);
   return 0;
}