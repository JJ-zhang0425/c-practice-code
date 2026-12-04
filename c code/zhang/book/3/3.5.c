#include<stdio.h>
int main(void)
{
    int num = 12.99;
    float a = 3.1415926536;
    printf("a = %f num = %d\n", a, num);
    return 0;  //损失精度
}