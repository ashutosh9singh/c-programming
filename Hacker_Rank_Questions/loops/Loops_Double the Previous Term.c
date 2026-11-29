#include <stdio.h>

void double_the_previous_num(int n);
int main()
{
    int num;
    scanf("%d",&num);
    double_the_previous_num(num);

    return 0;
}
void double_the_previous_num(int n){
    if(n>35 || n<0){
        return;
    }
    if(n==0){
        return;
    }
    printf("<");
    int temp=1;
    for(int i=1; i<=n; i++){
        if(i==n){
            printf("%d>",temp);
        }
        else{
            printf("%d ",temp);
        }
        temp=temp*2;
    }
}
