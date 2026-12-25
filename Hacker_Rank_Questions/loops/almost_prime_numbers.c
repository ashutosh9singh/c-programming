#include <stdio.h>
void almost_prime_numbers(int n);
int main()
{
    int num;
    scanf("%d",&num);
    almost_prime_numbers(num);

    return 0;
}
void almost_prime_numbers(int n){
    if(n>1000000 || n<1){
        return;
    }
    int total_count=0;
    for(int i=2; i<=n; i++){
        int count=0;
        int num=i;
        for(int j=2; j*j<=num; j++){
            while(num%j==0){
                count++;
                num=num/j;
            }
        }
        if(num>1){                     
            count++;
        }
        if(count==2){
            total_count++;
        }
    }
    printf("%d",total_count);
    return;
}
