#include <stdio.h>
void odd_nos(int n);
int main()
{
    int num;
    scanf("%d",&num);
    odd_nos(num);

    return 0;
}
void odd_nos(int n){
    
    for(int i=1; i<=n; i++){
        if(i%2!=0){
            printf("%d ",i);
        }
    }
    return;
}
