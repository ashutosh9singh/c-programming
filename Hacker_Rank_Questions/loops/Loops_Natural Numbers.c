#include <stdio.h>
void loop_n(int n);
int main()
{
    int num;
    scanf("%d",&num);
    loop_n(num);

    return 0;
}
void loop_n(int n){
    if(n<0 || n>1000000){
        return;
    }
    for(int i=1; i<=n; i++){
        printf("%d ",i);
    }
}
