#include<stdio.h>
int main(void)
{
    int x = 100;
    unsigned long long y = -1;

    printf("dec = %d; octal = %o; hex = %x\n",x,x,x);//十进制，八进制，十六进制(X小写大写均可)
    printf("dec = %d; octal = %#o; hex = %#x\n",x,x,x);//带前缀的八进制和十六进制（显示形式）
    printf("y = %llu\n",y);
    return 0;
}