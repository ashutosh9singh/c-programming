#include <stdio.h>
int digit_count(int n);
int automorphic_number(int n);
int main()
{
    int num;
    scanf("%d",&num);
    automorphic_number(num);
    return 0;
}
int digit_count(int n){
    int count=0;
    while(n>0){
        n=n/10;
        count++;
    }
    return count;
}
int automorphic_number(int n){
    if(n<0 || n>1000000){
        return 0;
    }
    int digit=digit_count(n);
    //calculating digit to extract it from power
    int power=1;
    for(int i=1; i<=digit; i++){
        power=power*10;
    }
    int square=n*n;
    if(((square)%power)==(n)){
        printf("%d is automorphic",n);
    }
    else{
        printf("%d is not automorphic",n);
    }
    return 0;
}
