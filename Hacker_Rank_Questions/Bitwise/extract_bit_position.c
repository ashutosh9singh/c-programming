#include <stdio.h>
void extract_bit_pos(int n);
int main()
{
    int num;
    scanf("%d",&num);
    extract_bit_pos(num);

    return 0;
}
void extract_bit_pos(int n){
    int count=0;
    if(n==0){
        printf("%d",0);
        return;
    }
    while(n!=0){
        if((n&1)==1){
            count++;
            printf("%d",count);
            return;
        }
        count++;
        n=n>>1;
    }
    return;
}
