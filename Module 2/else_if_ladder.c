#include<stdio.h>
int main()
{
    int tk;
    scanf("%d", &tk);
    if(tk>=100)
    {
        printf("burger khabo\n");
    }
    else if(tk>=50)
    {
        printf("fuska khabo\n");
    }
    else if(tk>=30)
    {
        printf("chips khabo\n");
    }
    else
    {
        printf("kichui khabo na\n");
    }
}