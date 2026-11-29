#include <stdio.h>

void div_3and5(int n);
int main()
{
    int num;
    scanf("%d",&num);
    div_3and5(num);

    return 0;
}
void div_3and5(int n){
    for(int i=1; i<=n; i++){
        if((i%3==0 || i%5==0) && !((i%3==0)&&(i%5==0))){
            printf("%d ",i);
        }
    }
    return;
}
