#include<stdio.h>
void hollow_diamond_with_diagonals(int n);
int main(){
    int num;
    scanf("%d",&num);
    hollow_diamond_with_diagonals(num);

    return 0;
}
void hollow_diamond_with_diagonals(int n){

    if(n<2 || n>50){
        printf("Shape Not Possible");
        return;
    }
    
    for(int i=1; i<=n; i++){
        for(int j=n-i; j>=1; j--){
            printf(" ");
        }
        for(int k=1; k<=2*i-1; k++){
            if(i==n || k==2*i-1 || k==1 || k==i){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
    for(int i=1; i<=n-1; i++ ){
        for(int j=1; j<=i; j++){
            printf(" ");
        }
        for(int k=1; k<=2*(n-i)-1; k++){
            if(k==1 || k==2*(n-i)-1 || k==n-i){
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
