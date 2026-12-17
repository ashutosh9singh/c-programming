#include <stdio.h>
int prime_factors_sum(int n);
int main()
{
    int num;
    scanf("%d",&num);
    //calling function
    int prime_fact_sum=prime_factors_sum(num);
    printf("%d",prime_fact_sum);
    
    return 0;
}
int prime_factors_sum(int n){
    int sum=0;
    for(int i=2; i*i<=n; i++){
        while(n%i==0){
            sum=sum+i;
            n=n/i;
        }
    }
    if (n > 1) {
        sum=sum+n;
    }
    return sum;
}
