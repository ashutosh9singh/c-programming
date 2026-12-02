#include <stdio.h>
void Double_hollow_right_triangles(int n);
int main()
{
    int num;
    scanf("%d",&num);
    Double_hollow_right_triangles(num);
    return 0;
}
void Double_hollow_right_triangles(int n){
    if(n<2 || n>50){
        printf("Shape Not Possible");
        return;
    }
    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){
            if(j==i || i==n || j==1){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        for(int k=(n*2)-(i*2); k>=1; k--){
            printf(" ");
        }
        for(int l=1; l<=i; l++){
            if(l==1 || l==i || i==n ){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
}
