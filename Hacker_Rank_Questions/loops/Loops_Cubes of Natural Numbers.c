#include <stdio.h>

void cube_n(int n);
int main()
{
    int num;
    scanf("%d",&num);
    cube_n(num);

    return 0;
}
void cube_n(int n){
    for(int i=1; i<=n; i++){
        printf("%d ",i*i*i);
    }
}
