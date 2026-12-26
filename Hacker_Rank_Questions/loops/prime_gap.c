#include <stdio.h>
void prime_gap(int n);
int main()
{
    int num;
    scanf("%d",&num);
    prime_gap(num);

    return 0;
}
void prime_gap(int n){
    //constraints
    if(n<1 || n>1000000){
        return;
    }
    
    int p1=0;
    int p2=0;
    
    //p2-The largest prime P2 that is strictly smaller than N.
    for(int i=2; i<n; i++){
        int prm_num=1;
        for(int j=2; j*j<=i; j++){
            if(i%j==0){
                prm_num=0;
                break;
            }
        }
        if(prm_num){
            p2=i;
        }
    }
    
    //p1-The smallest prime P1 that is strictly greater than N.
    for(int i=n+1;;i++){
        int prm_num=1;
        for(int j=2; j*j<=i; j++){
            if(i%j==0){
                prm_num=0;
                break;
            }
        }
        if(prm_num){
            p1=i;
            break;
        }
    }
    //calculating result(|p1-p2|)
    int result=p1-p2;
    if(result<0){
        result=-result;
    }
    printf("%d",result);
    return;
}
