#include <stdio.h>
void  zigzag_number_triangle(int n);
int main()
{
    int num;
    scanf("%d",&num);
    zigzag_number_triangle(num);
}
void  zigzag_number_triangle(int n){
    if(n<1 || n>50){
        return;
    }
    for(int i=1; i<=n; i++){
        int prev_total=0;
        for(int j=1; j<=i; j++){
            int val;
            if(j%2!=0){
                val=prev_total+(i-j+1);
            }
            else{
                val=prev_total+(n-i+1);
            }
            printf("%d ",val);
            prev_total +=(n-j+1);
        }
        printf("\n");
    }
    return;
}
