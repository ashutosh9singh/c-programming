#include <stdio.h>
void _01_right_triangle(int n);
int main()
{
    int num;
    scanf("%d",&num);
    _01_right_triangle(num);
}
void _01_right_triangle(int n){
    if(n<1 || n>50){
        printf("Shape Not Possible");
        return;
    }
    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){
            if((i+j)%2==0){
                printf("1");
            }
            else{
                printf("0");
            }
        }
        printf("\n");
    }
    
}
