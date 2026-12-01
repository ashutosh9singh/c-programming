#include <stdio.h>

void square_pattern(int n);
int main()
{
    int num;
    scanf("%d",&num);
    square_pattern(num);

    return 0;
}
void square_pattern(int n){
    if(n>50 || n<3){
        printf("Shape Not Possible");
        return;
    }
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            if(i==1 || i==n || j==1 || j==n){
                printf("*");
            }
            else{
                printf("#");
            }
        }
        printf("\n");
    }
}
