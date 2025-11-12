#include <stdio.h>
int main()
{
    char ca;
    scanf("%c", &ca);
    if (ca >= '0' && ca <= '9')
    {
        printf("IS DIGIT");
    }
    else
    {
        printf("ALPHA\n");
        if (ca >= 'a' && ca <= 'z')
        {
            printf("IS SMALL");
        }
        else
        {
            printf("Is CAPITAL");
        }
    }
    return 0;
}
