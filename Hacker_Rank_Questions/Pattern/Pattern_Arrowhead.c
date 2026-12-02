#include <stdio.h>
void pattern_arrowhead(int n);
int main()
{
    int num;
    scanf("%d",&num);
    pattern_arrowhead(num);
}
void pattern_arrowhead(int n){
    if(n<2 || n>50){
        printf("Shape Not Possible");
        return;
    }
    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){
            if(i==j || j==1){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
    for(int k=1; k<=n; k++){
        for(int i=n-1; i>=k; i--){
            if(k==i || i==n-1){
                printf("*");
            }
            else{
                printf(" ");
            }
            
        }
        printf("\n");
    }
}
