#include<stdio.h>
#include<string.h>
int main()
{
    char magic[30];
    printf("請輸入魔法咒語：");
    scanf("%s",magic);
    if(strcmp(magic,"OpenMagic")==0)
    {
        printf("寶箱已開啟！");
    }
    else
    {
        printf("咒語錯誤，寶箱無法開啟！\n");
    }
    return 0;
}