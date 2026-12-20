#include <stdio.h>
void strong_number(int n);
int fact(int n2);
int main()
{
    int num;
    scanf("%d",&num);
    strong_number(num);

    return 0;
}
void strong_number(int n){
    if(n<1 || n>1000000){
        return;
    }
    int temp=0;
    int sum=0;
    int temp2=n;//for comparing 
    while(n>0){
        temp=n%10;
        sum+=fact(temp);
        n=n/10;
    }
    if(sum==temp2){
        printf("YES");
    }
    else{
        printf("NO");
    }
    
}
int fact(int n2){
    int factorial=1;
    for(int i=1; i<=n2; i++){
        factorial=factorial*i;
    }
    return factorial;
}
