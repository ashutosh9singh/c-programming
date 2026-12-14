#include <stdio.h>
void number_triangle_summation(int n);

int main(){
    int num;
    scanf("%d",&num);
    number_triangle_summation(num);
    
    return 0;
}
void number_triangle_summation(int n){
    if(n<1 || n>50){
       return;
    }
    int temp=1;
    for(int i=1; i<=n; i++){
        for(int k=1; k<=2*(n-i); k++){
            printf(" ");
        }
        int sum=0;
        int copy=temp;
        for(int x=1; x<=2*i-2; x++){
            sum=sum+copy;
            copy=copy+2;
        }
        for(int j=1; j<=2*i-1; j++){
            if(i>1 && i==j){
                printf("%d ",sum);
            }
            else{
                printf("%d ",temp);
                temp=temp+2;
            }
            
        }
        printf("\n");
    }
}
