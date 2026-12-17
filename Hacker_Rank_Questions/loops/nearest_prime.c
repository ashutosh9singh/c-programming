#include <stdio.h>
#include <stdbool.h>
int nearest_prime(int n);
int bef_prime(int n);
int after_prime(int n);
int main(){
    int num;
    scanf("%d",&num);
    //constraints 
    if(num<1 || num>1000000){
        return 0;
    }
    //calling functions
    int nearest=nearest_prime(num);
    printf("%d",nearest);
    return 0;
}
int bef_prime(int n){
    int bef_prime=0;
    int bef_prime_pos=0;
    for(int i=n; i>1; i--){
        bool isPrime = true;
        for(int j=2; j*j<=i; j++){
            if(i%j==0){
                isPrime=false;
                break;
            }
        }
        if (isPrime){
        bef_prime=i;
        break;
        }
        bef_prime_pos++;//counting position of 1st prime before n 
    }
    return bef_prime_pos;
}
int after_prime(int n){
    int after_prime=0;
    int after_prime_pos=0;
    for(int i=n; ; i++){
        bool isprime=true;
        for(int j=2; j*j<=i; j++){
            if(i%j==0){
                isprime=false;
                break;
            }
        }
        if(isprime){
            after_prime=i;
            break;
        }
        after_prime_pos++;
    }
    return after_prime_pos;
}
int nearest_prime(int n){
    if(n<=2){
        return 2;
    }
    //calling functions
    int before_prime_pos=bef_prime(n);
    int aafter_prime_pos=after_prime(n);
    if(before_prime_pos>aafter_prime_pos){
        return n+aafter_prime_pos;
    }
    else{
        return n-before_prime_pos;
    }
}
