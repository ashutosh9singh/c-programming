#include <stdio.h>
void number_triangle_increasing(int n);
int main()
{
    int num;
    scanf("%d",&num);
    number_triangle_increasing(num);
}
void number_triangle_increasing(int n){
    if(n<1 || n>50){
        return;
    }
    for(int i=1; i<=n; i++){
        int val=i;
        for(int j=1; j<=i; j++){
            printf("%d ",val);
            val=val+(n-j);
        }
        printf("\n");
    }
    return;
}
