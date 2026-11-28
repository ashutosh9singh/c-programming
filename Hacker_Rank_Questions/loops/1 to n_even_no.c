#include <stdio.h>
void even_n(int n);
int main()
{
    int num;
    scanf("%d",&num);
    even_n(num);

    return 0;
}
void even_n(int n){
    if(n<0 || n>1000000){
        return;
    }
    for(int i=1; i<=n; i++){
        if(i%2==0){
            printf("%d ",i);
        }
    }
    return;
}
