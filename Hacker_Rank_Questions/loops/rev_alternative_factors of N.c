#include <stdio.h>

void Factors_of_n(int n);
int main()
{
    int num;
    scanf("%d",&num);
    Factors_of_n(num);
    
    return 0;
}
void Factors_of_n(int n){
    if(n>1000000 || n<1){
        return;
    }
    int count=0;
    for(int i=n; i>=1; i--){
        if(n%i==0){
            if(count%2==0){
                if(count==0){
                    printf("%d",i);
                }
                else{
                    printf(" %d",i);
                }
            }
            count++;
        }
    }
    printf(".");
}
