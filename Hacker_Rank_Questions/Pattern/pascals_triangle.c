#include <stdio.h>
void pascals_triangle(int n);
int main()
{
    int num;
    scanf("%d",&num);
    pascals_triangle(num);
}
void pascals_triangle(int n){
    if(n<1 || n>30){
        printf("Shape Not Possible\n");
        return;
    }
    int temp=1;
    for(int i=1; i<=n; i++){
        for(int k=1; k<=n-i; k++){
            printf(" ");
        }
        for(int j=1; j<=i; j++){
            if(j==1){
                printf("%d ",temp);
            }
            else{
                temp=temp*(i-j+1)/(j-1);
                printf("%d ",temp);
            }
        }
        printf("\n");
    }
    return;
}
