#include <stdio.h>
void decimal_to_binary(int n);
int main()
{
    int num;
    scanf("%d",&num);
    decimal_to_binary(num);

    return 0;
}
void decimal_to_binary(int n){
    if(n<0 || n>1023){
        return;
    }
    int numm=n;
    unsigned long long place=1;
    unsigned long long binary=0;
    while(n>0){
        int rem=n%2;
        binary=binary+(rem*place);
        place=place*10;
        n=n/2;
    }
    printf("Binary equivalent of %d: %d",numm,binary);
    return;
}
