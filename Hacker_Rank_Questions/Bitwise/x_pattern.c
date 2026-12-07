#include<stdio.h>
void x_pattern(int n);
int main(){
    int num;
    scanf("%d",&num);
    x_pattern(num);

    return 0;
}
void x_pattern(int n){

    if(n<2 || n>50){
        printf("Shape Not Possible");
        return;
    }
    if(n%2==0){
        n=n+1;
    }
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){

            if(i==j || j==n-i+1 ){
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
