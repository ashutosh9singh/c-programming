#include <stdio.h>

void isosceles_triangle(int n);
int main()
{
    int num;
    scanf("%d",&num);
    isosceles_triangle(num);

    return 0;
}
void isosceles_triangle(int n){
    if(n>50 || n<2){
        printf("Shape Not Possible");
        return;
    }
    for(int i=1; i<=n; i++){
        for(int k=n-i; k>=1;k--){
            printf(" ");
        }
        for(int j=1; j<=2*i-1; j++){
            printf("*");
        }
        printf("\n");
    }
    return;
}
