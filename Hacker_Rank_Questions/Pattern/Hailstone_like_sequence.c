#include <stdio.h>
void Hailstone_like_sequence(int n);
int main()
{
    int num;
    scanf("%d",&num);
    Hailstone_like_sequence(num);

    return 0;
}
void Hailstone_like_sequence(int n){
    int max_num=n;

    printf("%d",n);
    while(n!=1){
        if(n<1){
            n=1;
        }
        else if(n%3==0){
            n=n/3;
        }
        else if((n%3!=0) && (n%5==0)){
            n=n-5;
        }
        else{
            n=n*5;
        }
        if(n>max_num){
            max_num=n;
        } 
        printf(" -> %d",n);
        
    }
    printf("\nMax Number: %d",max_num);
    return;
}
