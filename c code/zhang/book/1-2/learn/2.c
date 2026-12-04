#include <stdio.h>//预处理指令standard input output header
int main(void)//main函数，入口函数，第一个被运行
{//函数定义的开始
    //变量的命名要有可读性
    int num;    //变量的声明
    num = 1;     //赋值表达式

     printf("I am a simple ");//printf是一个标准输出函数，输出到屏幕fuction
     printf("computer.\n");
     printf("My favorite number is %d because it is first.\n",num);

     return 0;
}//函数定义的结束