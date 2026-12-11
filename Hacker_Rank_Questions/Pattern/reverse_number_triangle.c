#include <stdio.h>
void  reverse_number_triangle(int n);
int main()
{
    int num;
    scanf("%d",&num);
    reverse_number_triangle(num);
}
void  reverse_number_triangle(int n){
    if(n<1 || n>50){
        return;
    }
    int start=0;
    for(int i=1; i<=n; i++){
        start=start+i;
        for(int j=1; j<=i; j++){
            int val=start-j+1;
            printf("%d ",val);
        }
        printf("\n");
    }
    return;
}
