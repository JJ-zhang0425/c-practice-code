#include<stdio.h>
int main(void)
{
    //在 unsigned int 的范围内（0 ~ 4294967295）
    //但不在int的范围内（-2147483648 ~ 2147483647）
    unsigned int un = 3000000000;
    //在 short 的范围内（-32768 ~ 32767）
    short end = 200;
    //在 long 的范围内（-2147483648 ~ 2147483647）
    long big = 65537;
    //在 long long 的范围内（-9223372036854775808 ~ 9223372036854775807）
    long long verybig = 12345678908642;

    printf("un = %u and not %d\n", un,un);
    printf("end = %hd and %d\n", end, end);
    printf("big = %ld and not %hd\n", big,big);
    printf("very big = %lld and not %ld\n", verybig, verybig);//写什么就用什么输出
    printf("int size = %d\n",sizeof(long double));

    return 0; 
}