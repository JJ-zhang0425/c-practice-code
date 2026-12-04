#include<stdio.h>
#include<windows.h>
int main(void)
{
    SetConsoleOutputCP(65001);//65001=UTF-8
    int age = 18;
    int zhang = age * 365;
    printf("我的年龄是%d岁\n",age);
    printf("I born in eartrh has %d days\n",zhang);
    
    return 0;

}