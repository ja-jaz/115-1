#include<stdio.h>
int main()
{
    int fee,oldfee,newfee;
    int *ptr;
    printf("請輸入原始停車費：");
    scanf("%d",&fee);
    oldfee=fee;
    ptr=&fee;
    printf("請輸入新的停車費：");
    scanf("%d",&newfee);
    *ptr=newfee;
    printf("請輸入新的停車費：%d\n",oldfee);
    printf("記憶體位址：%p\n",&fee);
    printf("指標儲存位址：%p\n",ptr);
    printf("修改後停車費：%d\n",fee);
    return 0;
}