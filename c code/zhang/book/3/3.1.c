 /* platinum.c -- your weight in platinum*/
 #include<stdio.h>
 int main(void)
 {
    float weight;//你的体重
    float value;//你的体重的白金值
     printf("Are you worth your weight in platinum?\n");
     printf("Let's check it out.\n");
     printf("Please enter your weight in pounds:");

     //获取用户输入,=阻塞程序
     scanf("%f",&weight);//&地址符
    /*把用户输入的放入weight的内存中（给weight赋值）*/
     //假设白金的价格为每盎司$1700
     //14.5833用于把英镑转化为金衡盎司
     value =  1700.0 * weight * 14.5833;//结果是一个小数
     printf("Your weight in platinum is worth $%.2f.\n",value);
     printf("You are easily worth that! If platinum prices drop ,\n");
     printf ("eat more to maintaoin your valve.\n");
      return 0;
    }