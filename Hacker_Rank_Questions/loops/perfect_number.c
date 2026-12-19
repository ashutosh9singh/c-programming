#include <stdio.h>
int perfect_number(int n);
int main()
{
    int num;
    scanf("%d",&num);
    perfect_number(num);

    return 0;
}
int perfect_number(int n){
    if(n<1 || n>1000000000){
        return 0;
    }
    int sum=0;
    for(int i=1; i<n; i++){
        if(n%i==0){
            sum=sum+i;
        }
    }
    if(sum==n){
        printf("YES");
    }
    else{
        printf("NO");
    }
    return 0;
}
