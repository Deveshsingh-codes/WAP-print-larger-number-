/* WAp to print the largest number between two numbers only if th efirst numbe ris largest.*/
#include <stdio.h>
#include <conio.h>
void main()
{
    int a, b;
    printf(" Enter the value for a,b ");
    scanf("%d%d", &a, &b);
    if (a > b)
    {
        printf("a is largest number ");
    }
    getch();
}