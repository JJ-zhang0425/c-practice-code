/*详见C Primer Plus的第28页*/
/* two_func.c --一个文件中包含两个函数 */
#include <stdio.h>
void butler(void);/*该函数不带参数（void的意思是“空的”）*/
int main(void)
{
    printf("I will summon the butler function.\n");
    butler();/*表明这个函数没有返回值*/
    printf("Yes. Bring me some tea and writeable DVDs.\n");

    return 0;
}
void butler(void)/*该函数定义*/
{
    printf("You rang, sir?\n");
}
