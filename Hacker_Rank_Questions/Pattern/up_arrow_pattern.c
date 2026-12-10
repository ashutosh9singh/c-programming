#include <stdio.h>
void up_arrow(int n);
int main()
{
    int num;
    scanf("%d",&num);
    up_arrow(num);
}
void up_arrow(int n){
    if(n%2!=0){
        n=n+1;
    }
    if(n<4  || n>100){
        printf("Shape Not Possible\n");
        return;
    }
    for(int i=1; i<=(n/2); i++){
        for(int k=(n/2)-i; k>=1; k--){
            printf(" ");
        }
        for(int j=1; j<=2*i-1; j++){
            if(j==1 || i==j || j==2*i-1){
                printf("*");
            }
            
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
    for(int i=1; i<=(n/2); i++){
        for(int j=1; j<=(n/2); j++){
            if(j==(n/2)){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }

   return;
}
