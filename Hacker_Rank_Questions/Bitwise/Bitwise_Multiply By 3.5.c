#include <stdio.h>

void mul_by_3_5bitwise(int n);
int main()
{
    int num;
    scanf("%d",&num);
    mul_by_3_5bitwise(num);

    return 0;
}
void mul_by_3_5bitwise(int n){
    int temp=n;
    temp=(temp<<1)+n+(n>>1);
    printf("%d",temp);
    return;
}
