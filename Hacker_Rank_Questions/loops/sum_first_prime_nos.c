#include <stdio.h>
#include <stdbool.h>
int sum_first_prime_nos(int n);
int main()
{
    int num;
    scanf("%d",&num);
    int summ=sum_first_prime_nos(num);
    printf("%d",summ);

    return 0;
}
int sum_first_prime_nos(int n){
    if(n<1 || n>10000){
        return 0;
    }
    int count=0;
    int total=0;
    int num=2;
    while(count<n){
        bool is_prime=1;
        for(int i=2; i*i<=num ;i++){
            if(num%i==0){
                is_prime=0;
                break;
            }
        }
        if(is_prime){
            total=total+num;
            count++;
        }
        num++;
    }
    return total;
}
