#include <stdio.h>
void Collatz_sequence(int n);
int main()
{
    int num;
    scanf("%d",&num);
    Collatz_sequence(num);

    return 0;
}
void Collatz_sequence(int n){
    if(n<1 || n>100000){
        return;
    }
    while(n!=1){
        
        printf("%d -> ",n);
        
        if(n%2==0){
            n=n/2;
        }
        else{
            n=(3*n)+1;
        }
    }
    printf("1");
}
