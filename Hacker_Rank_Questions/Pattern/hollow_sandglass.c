#include <stdio.h>
void hollow_sandglass(int n);
int main()
{
    int num;
    scanf("%d",&num);
    hollow_sandglass(num);
}
void hollow_sandglass(int n){
    if(n<2 || n>100){
        printf("Shape Not Possible");
        return;
    }
    // pattern
    for(int i=1; i<=n; i++){
        for(int j=2; j<=i; j++){
            printf(" ");
        }
        for(int k=n-i+1; k>=1; k--){
            if(k==1 || k==n-i+1 || i==1){
                printf("* ");
            }
            else{
                printf("  ");
            }
        }
        printf("\n");
    }
    for(int i=1; i<=n-1; i++){
        for(int j=n-1-i; j>=1; j--){
            printf(" ");
        }
        for(int k=2; k<=i+2; k++){
            if(k==2 || k==i+2 || i==n-1){
                printf("* ");
            }
            else{
                printf("  ");
            }
            
        }
        printf("\n");
    }
}
