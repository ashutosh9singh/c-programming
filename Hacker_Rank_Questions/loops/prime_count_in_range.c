#include <stdio.h>
void prime_count_in_range(int ll,int rr);
int main()
{
    int ll,rr;
    scanf("%d %d",&ll,&rr);
    prime_count_in_range(ll,rr);
    
    return 0;
}
void prime_count_in_range(int l,int r){
    int count=0;
    for(int i=l; i<=r; i++){
        if(i<2){
            continue;
        }
        int is_prime=1;
        for(int j=2; j<i;j++){
            if(i%j==0){
                is_prime=0;
                break;
            }
        }
        if(is_prime){
            printf("%d ",i);
            count++;
        }
    }
    if(count<1){
        printf("%d",count);
        return;
    }
    printf("\n%d",count);
    return;
}
