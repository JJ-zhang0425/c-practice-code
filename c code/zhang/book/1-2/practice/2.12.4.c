#include<stdio.h>
void jolly(void);
void deny(void);
int main(void)
{
    jolly ();
    jolly ();
    jolly ();
    deny ();
    return 0;
}
void jolly(void)
{
    printf("For he's a joplly good fellow!\n");
}
void deny(void)
{
    printf("Which niobody can deny!\n");
}