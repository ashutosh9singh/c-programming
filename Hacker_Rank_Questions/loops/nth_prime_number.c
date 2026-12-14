#include <stdio.h>
void nth_prime_number(int n);
int main()
{
    int num;
    scanf("%d",&num);
    nth_prime_number(num);

    return 0;
}
void nth_prime_number(int n){
    int num=2;
    int count=0;
    while(1){
        int isprime=1;
        for(int i=2; i*i<=num; i++){
            if(num%i==0){
                isprime=0;
                break;
            }
        }
        if(isprime==1){
            count++;
            if(count==n){
                printf("%d",num);
                return;
            }
        }
        num++;
    }
    return;
}
