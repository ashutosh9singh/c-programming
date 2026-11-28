#include <stdio.h>
void squ_nos(int n);
int main()
{
    int num;
    scanf("%d",&num);
    squ_nos(num);

    return 0;
}
void squ_nos(int n){
    
    for(int i=1; i<=n; i++){
        int temp=i*i;
        printf("%d ",temp);
    }
    return;
}
