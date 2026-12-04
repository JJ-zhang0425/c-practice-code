#include<stdio.h>
void a(void);
int main(void)
{
    a() ;a();a();
    printf("\n");
    a();a();
    printf("\n");
    a();
    printf("\n");

    return 0;
    
}
void a(void)
{
    printf("Smile!");
}