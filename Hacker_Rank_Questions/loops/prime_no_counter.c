#include <stdio.h>
int prime_no_counter(long long n);
int main()
{
    long long num;
    scanf("%lld",&num);
    int cnt=prime_no_counter(num);
    printf("%d",cnt);
    return 0;
}
int prime_no_counter(long long n){
    int count=0;
    if(n<0){
        n=-n;
    }
    while(n>0){
        long long temp=n%10;
        int prm=1;//assuming that it is a prime number
        if(temp<=1){
            prm=0; //0 and 1 are not prime
        }
        for(int i=2; i<temp; i++){
            if(temp%i==0){
                prm=0;
                break;
            }
        }
        if(prm){
            count++;
        }
        n=n/10;
    }
    return count;
}
