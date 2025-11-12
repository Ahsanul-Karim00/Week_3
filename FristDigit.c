#include <stdio.h>
int main()
{
    int X;
    scanf("%d", &X);
    int first = X / 1000;
    if (first % 2 == 0)// frist digit er jonno vag korte hobe ,1 ta songhar jonno 1 er por 000 sunno dite hobe 
    {
        printf("EVEN");
    }
    else
    {
        printf("ODD");
    }
    return 0;
}
// #include<stdio.h>
// int main()
// {
//     int a;
//     scanf("%d",&a);
//     int last = a % 10;// last digit modulas  10 karon ektar digit er jonno 1 er por ekta sunno 
//     printf("Last:%d",last);
//     return 0;
// }
