#include<stdio.h>
struct ticket
{
    char name[50];
};
struct movie
{
    int quantity;
    int price;
    struct ticket film;
};
int main()
{
    struct movie m;
    printf("請輸入票數：");
    scanf("%d",&m.quantity);
    printf("請輸入票價：");
    scanf("%d",&m.price);
    getchar();
    printf("\n請輸入電影名稱：");
    fgets(m.film.name,50,stdin);
    printf("\n====電影訂票資料 =====");
    printf("\n電影名稱：%s\n",m.film.name);
    printf("\n票數：%d張\n",m.quantity);
    printf("\n票價：%d元\n",m.price);
    printf("\n訂票總金額：%d元\n",m.quantity*m.price);
    return 0;
}
