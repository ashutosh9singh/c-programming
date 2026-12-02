#include <stdio.h>
void double_sided_pyramid(int n);
int main()
{
    int num;
    scanf("%d",&num);
    double_sided_pyramid(num);
    return 0;
}
void double_sided_pyramid(int n){
    if(n<2 || n>50){
        printf("Shape Not Possible");
        return;
    }
    //pattern
    for(int i=1; i<=n; i++){
        for(int j=n-i; j>=1; j--){
            printf(" ");
        }
        for(int k=1; k<=i; k++){
            printf("*");
        }
        for(int l=1; l<=2; l++){
            printf(" ");
        }
        for(int m=1; m<=i; m++){
            printf("*");
        }

        printf("\n");
    }
}
