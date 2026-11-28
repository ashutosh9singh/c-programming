#include <stdio.h>
void Alter_Pos_Neg_Seq(int n);
int main()
{
    int num;
    scanf("%d",&num);
    Alter_Pos_Neg_Seq(num);

    return 0;
}
void Alter_Pos_Neg_Seq(int n){
    
    for(int i=1; i<=n; i++){
        if(i%2==0){
            printf("-%d ",i);
        }
        else{
            printf("%d ",i);
        }
    }
    return;
}
