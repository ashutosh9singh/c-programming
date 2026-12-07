#include<stdio.h>
void butterfly_pattern(int n);
int main(){
    int num;
    scanf("%d",&num);
    butterfly_pattern(num);

    return 0;
}
void butterfly_pattern(int n){

    if(n<2 || n>50){
        printf("Shape Not Possible");
        return;
    }
    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){
            printf("*");
        }
        for(int k=n-i; k>=1; k--){
            printf(" ");
        }
        for(int k=1; k<=n-i; k++){
            printf(" ");
        }
        for(int j=1; j<=i; j++){
            printf("*");
        }
        printf("\n");
    }
    for(int i=1; i<=n-1; i++){
        for(int j=n-i; j>=1; j--){
            printf("*");
        }
        for(int k=1; k<=i; k++){
            printf(" ");
        }
        for(int k=1; k<=i; k++){
            printf(" ");
        }
        for(int j=n-i; j>=1; j--){
            printf("*");
        }
        printf("\n");
    }

    return;
}
