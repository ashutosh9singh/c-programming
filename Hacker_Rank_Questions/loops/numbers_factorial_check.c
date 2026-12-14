#include <stdio.h>
void numbers_factorial_check(unsigned long long n);
int main()
{
    unsigned long long num;
    scanf("%llu",&num);
    numbers_factorial_check(num);

    return 0;
}
void numbers_factorial_check(unsigned long long n){
    if(n<1 || n>10000000000000000000ULL){
        return;
    }
    int temp=1;
    unsigned long long mul=1;
    
    while(1){
        mul=1;
        for(int i=1; i<=temp; i++){
            mul=mul*i;
        }
        if(mul==n){
            printf("%d",temp);
            return;
        }
        else if(mul>n){
            printf("NO");
            return;
        }
        temp++;
    }
    return;
}
