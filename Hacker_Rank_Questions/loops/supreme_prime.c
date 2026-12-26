#include <stdio.h>
void supreme_prime(int n);
int digit_sum(int num);
int main()
{
    int num;
    scanf("%d",&num);
    supreme_prime(num);

    return 0;
}
void supreme_prime(int n){
    if(n==0 || n==1 || n<0){
        printf("NO");
        return;
    }
    int temp=n;
    int prm_no=1;
    
    for(int i=2; i<n; i++){
        if(n%i==0){
            prm_no=0;
            printf("NO");
            return;
        }
    }
    if(prm_no){
        int sum=digit_sum(n);
        int prm_no=1;
        for(int i=2; i<sum; i++){
            if(sum%i==0){
                prm_no=0;
                printf("NO");
                return;
            }
        }
        if(prm_no){
            printf("YES");
            return;
        }
    }
    return;
}
int digit_sum(int num){
    int sum=0;
    while(num>0){
        sum=sum+(num%10);
        num=num/10;
    }
    return sum;
}
